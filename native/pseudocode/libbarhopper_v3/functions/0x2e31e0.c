// rea decompile_all
// name: FUN_002e31e0
// address: 0x2e31e0
// body: available
// range: 0x2e31e0-0x2e387b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e3858 to 0x491aa0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e31e0(int param_1,int param_2,long param_3,uint *param_4,long param_5)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  uint *puVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  int iVar18;
  undefined1 *puVar19;
  char cVar20;
  long lVar21;
  long lVar22;
  int iVar23;
  undefined1 *puVar24;
  ulong uVar25;
  int iVar26;
  long lVar27;
  long lVar28;
  int iVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  undefined1 uVar34;
  byte bVar35;
  undefined1 uVar36;
  byte bVar37;
  undefined1 uVar38;
  byte bVar39;
  undefined1 uVar40;
  byte bVar41;
  undefined4 uVar42;
  uint7 uVar43;
  uint uVar44;
  ulong uVar45;
  undefined7 uVar46;
  ulong uVar47;
  ulong uVar48;
  long lVar49;
  uint uVar50;
  undefined8 uVar51;
  ulong uVar52;
  ulong uVar53;
  undefined1 auVar54 [16];
  
  if (*(int *)(param_5 + 0x34) < 1) {
    uVar44 = 0;
  }
  else {
    uVar44 = (uint)(*(int *)(param_5 + 0x44) + -1 == param_2);
  }
  if (*(int *)(param_5 + 0x3c) < 1) {
    uVar17 = 0;
  }
  else {
    uVar17 = (uint)(*(int *)(param_5 + 100) + -1 == param_1);
  }
  iVar6 = *(int *)(param_5 + 0x78);
  lVar27 = (long)iVar6;
  iVar29 = *(int *)(param_5 + 0x68);
  lVar28 = (long)*(int *)(param_5 + 0x70);
  iVar23 = *(int *)(param_5 + 0x48);
  iVar5 = *(int *)(param_5 + 0x4c);
  iVar18 = *(int *)(param_5 + 0x50);
  iVar26 = *(int *)(param_5 + 0x18);
  uVar50 = (uint)(param_2 == 0 && 0 < *(int *)(param_5 + 0x30));
  if (param_1 < 0 && 0 < *(int *)(param_5 + 0x38)) {
    iVar29 = iVar29 + -1;
    memset(param_4,-iVar26,lVar27 + 0x10);
    param_4 = (uint *)((long)param_4 + lVar27);
    param_3 = param_3 + lVar28;
  }
  iVar26 = -iVar26;
  if (iVar23 <= iVar5) {
    iVar18 = 4;
  }
  iVar18 = ((iVar18 + iVar23 * 4) - uVar44) + -4;
  uVar7 = iVar18 - uVar50;
  iVar29 = iVar29 - uVar17;
  if (uVar50 != 0) {
    param_3 = param_3 + 1;
  }
  iVar5 = uVar7 + uVar44;
  uVar34 = (undefined1)iVar26;
  if ((int)uVar7 < 0x10) {
    if ((int)uVar7 < 4) {
      if (iVar23 == 2) {
        if (0 < iVar29) {
          puVar19 = (undefined1 *)(param_3 + 2);
          puVar12 = param_4;
          iVar18 = iVar29;
          do {
            uVar25 = CONCAT17(uVar34,CONCAT16(uVar34,CONCAT15(uVar34,CONCAT14(uVar34,iVar26)))) &
                     0xffffffff000000ff;
            iVar18 = iVar18 + -1;
            uVar42 = CONCAT13(*puVar19,CONCAT12(puVar19[-1],CONCAT11(puVar19[-2],(char)uVar25)));
            puVar19 = puVar19 + lVar28;
            Hint_Prefetch(puVar12,2,0,0);
            *(ulong *)puVar12 = CONCAT44((int)(uVar25 >> 0x20),uVar42);
            Hint_Prefetch(puVar12 + 1,2,0,0);
            Hint_Prefetch(puVar12 + 4,2,0,0);
            *(ulong *)(puVar12 + 3) = CONCAT44(uVar42,uVar42);
            *(ulong *)(puVar12 + 1) = CONCAT44(uVar42,uVar42);
            puVar12 = (uint *)((long)puVar12 + lVar27);
          } while (iVar18 != 0);
        }
      }
      else {
        cVar20 = -(uVar50 != 0);
        if (0 < iVar29) {
          uVar25 = NEON_sshl(0xffffffffffffffff,(ulong)(iVar18 * 8 & 0x18));
          uVar25 = uVar25 ^ (uVar25 ^ CONCAT71((int7)(uVar25 >> 8),0xff)) &
                            CONCAT17(cVar20,CONCAT16(cVar20,CONCAT15(cVar20,CONCAT14(cVar20,CONCAT13
                                                  (cVar20,CONCAT12(cVar20,CONCAT11(cVar20,cVar20))))
                                                  )));
          uVar45 = uVar25 & CONCAT17(uVar34,CONCAT16(uVar34,CONCAT15(uVar34,CONCAT14(uVar34,CONCAT13
                                                  (uVar34,CONCAT12(uVar34,CONCAT11(uVar34,uVar34))))
                                                  )));
          bVar30 = (byte)uVar45;
          bVar31 = (byte)(uVar45 >> 8);
          bVar32 = (byte)(uVar45 >> 0x10);
          bVar33 = (byte)(uVar45 >> 0x18);
          bVar35 = (byte)(uVar45 >> 0x20);
          bVar37 = (byte)(uVar45 >> 0x28);
          bVar39 = (byte)(uVar45 >> 0x30);
          bVar41 = (byte)(uVar45 >> 0x38);
          uVar43 = CONCAT16(~(byte)(uVar25 >> 0x30),
                            CONCAT15(~(byte)(uVar25 >> 0x28),
                                     CONCAT14(~(byte)(uVar25 >> 0x20),
                                              CONCAT13(~(byte)(uVar25 >> 0x18),
                                                       CONCAT12(~(byte)(uVar25 >> 0x10),
                                                                CONCAT11(~(byte)(uVar25 >> 8),
                                                                         ~(byte)uVar25))))));
          uVar25 = CONCAT17(~(byte)(uVar25 >> 0x38),uVar43);
          if ((int)uVar7 < 1) {
            uVar45 = 0;
            puVar12 = param_4;
            iVar18 = iVar29;
            if (uVar50 == 0) {
              do {
                uVar45 = uVar45 & uVar43;
                uVar44 = CONCAT13((byte)(uVar45 >> 0x18) | bVar33,
                                  CONCAT12((byte)(uVar45 >> 0x10) | bVar32,
                                           CONCAT11((byte)(uVar45 >> 8) | bVar31,
                                                    (byte)uVar45 | bVar30)));
                uVar45 = (ulong)uVar44;
                Hint_Prefetch(puVar12,2,0,0);
                iVar18 = iVar18 + -1;
                *puVar12 = uVar44;
                Hint_Prefetch(puVar12 + 1,2,0,0);
                Hint_Prefetch(puVar12 + 4,2,0,0);
                *(ulong *)(puVar12 + 3) = CONCAT44(uVar44,uVar44);
                *(ulong *)(puVar12 + 1) = CONCAT44(uVar44,uVar44);
                puVar12 = (uint *)((long)puVar12 + lVar27);
              } while (iVar18 != 0);
            }
            else {
              do {
                uVar45 = NEON_shl(uVar45,8);
                uVar45 = uVar45 & uVar25;
                uVar44 = CONCAT13((byte)(uVar45 >> 0x18) | bVar33,
                                  CONCAT12((byte)(uVar45 >> 0x10) | bVar32,
                                           CONCAT11((byte)(uVar45 >> 8) | bVar31,
                                                    (byte)uVar45 | bVar30)));
                uVar45 = CONCAT17((byte)(uVar45 >> 0x38) | bVar41,
                                  CONCAT16((byte)(uVar45 >> 0x30) | bVar39,
                                           CONCAT15((byte)(uVar45 >> 0x28) | bVar37,
                                                    CONCAT14((byte)(uVar45 >> 0x20) | bVar35,uVar44)
                                                   )));
                Hint_Prefetch(puVar12,2,0,0);
                iVar18 = iVar18 + -1;
                *puVar12 = uVar44;
                Hint_Prefetch(puVar12 + 1,2,0,0);
                Hint_Prefetch(puVar12 + 4,2,0,0);
                *(ulong *)(puVar12 + 3) = CONCAT44(uVar44,uVar44);
                *(ulong *)(puVar12 + 1) = CONCAT44(uVar44,uVar44);
                puVar12 = (uint *)((long)puVar12 + lVar27);
              } while (iVar18 != 0);
            }
          }
          else {
            lVar22 = 0;
            iVar18 = 0;
            uVar51 = 0;
            puVar19 = (undefined1 *)(param_3 + (int)uVar7 + -1);
            do {
              uVar45 = (ulong)uVar7;
              puVar24 = puVar19;
              do {
                uVar34 = *puVar24;
                uVar51 = NEON_shl(uVar51,8);
                uVar45 = uVar45 - 1;
                uVar46 = (undefined7)((ulong)uVar51 >> 8);
                uVar51 = CONCAT71(uVar46,uVar34);
                puVar24 = puVar24 + -1;
              } while (uVar45 != 0);
              uVar45 = CONCAT71(uVar46,uVar34);
              cVar20 = -(uVar50 != 0);
              uVar47 = NEON_shl(uVar45,8);
              uVar45 = (uVar45 ^ (uVar45 ^ uVar47) &
                                 CONCAT17(cVar20,CONCAT16(cVar20,CONCAT15(cVar20,CONCAT14(cVar20,
                                                  CONCAT13(cVar20,CONCAT12(cVar20,CONCAT11(cVar20,
                                                  cVar20)))))))) & uVar25;
              iVar18 = iVar18 + 1;
              uVar42 = CONCAT13((byte)(uVar45 >> 0x18) | bVar33,
                                CONCAT12((byte)(uVar45 >> 0x10) | bVar32,
                                         CONCAT11((byte)(uVar45 >> 8) | bVar31,(byte)uVar45 | bVar30
                                                 )));
              uVar51 = CONCAT17((byte)(uVar45 >> 0x38) | bVar41,
                                CONCAT16((byte)(uVar45 >> 0x30) | bVar39,
                                         CONCAT15((byte)(uVar45 >> 0x28) | bVar37,
                                                  CONCAT14((byte)(uVar45 >> 0x20) | bVar35,uVar42)))
                               );
              puVar4 = (undefined4 *)((long)param_4 + lVar22);
              lVar22 = lVar22 + lVar27;
              puVar19 = puVar19 + lVar28;
              Hint_Prefetch(puVar4,2,0,0);
              *puVar4 = uVar42;
              Hint_Prefetch(puVar4 + 1,2,0,0);
              Hint_Prefetch(puVar4 + 4,2,0,0);
              *(ulong *)(puVar4 + 3) = CONCAT44(uVar42,uVar42);
              *(ulong *)(puVar4 + 1) = CONCAT44(uVar42,uVar42);
            } while (iVar18 != iVar29);
          }
        }
      }
    }
    else if (0 < iVar29) {
      uVar44 = iVar18 * 8;
      uVar48 = CONCAT17(uVar34,CONCAT16(uVar34,CONCAT15(uVar34,CONCAT14(uVar34,CONCAT13(uVar34,
                                                  CONCAT12(uVar34,CONCAT11(uVar34,uVar34)))))));
      uVar45 = (ulong)uVar7;
      lVar22 = (long)(int)(uVar44 | 0xffffffe0);
      uVar10 = NEON_sshl(0xffffffffffffffff,(ulong)(uVar44 & 0x18));
      uVar25 = (ulong)uVar50;
      uVar34 = (undefined1)((ulong)lVar22 >> 0x20);
      uVar36 = (undefined1)((ulong)lVar22 >> 0x28);
      uVar38 = (undefined1)((ulong)lVar22 >> 0x30);
      uVar40 = (undefined1)((ulong)lVar22 >> 0x38);
      uVar47 = uVar48 & uVar10;
      uVar10 = CONCAT17(~(byte)(uVar10 >> 0x38),
                        CONCAT16(~(byte)(uVar10 >> 0x30),
                                 CONCAT15(~(byte)(uVar10 >> 0x28),
                                          CONCAT14(~(byte)(uVar10 >> 0x20),
                                                   CONCAT13(~(byte)(uVar10 >> 0x18),
                                                            CONCAT12(~(byte)(uVar10 >> 0x10),
                                                                     CONCAT11(~(byte)(uVar10 >> 8),
                                                                              ~(byte)uVar10)))))));
      lVar11 = 0;
      lVar21 = 0;
      iVar18 = 0;
      lVar22 = param_3 + -4 + uVar45;
      bVar30 = (byte)(uVar47 >> 8);
      bVar31 = (byte)(uVar47 >> 0x10);
      bVar32 = (byte)(uVar47 >> 0x18);
      bVar33 = (byte)(uVar47 >> 0x20);
      bVar35 = (byte)(uVar47 >> 0x28);
      bVar37 = (byte)(uVar47 >> 0x30);
      bVar39 = (byte)(uVar47 >> 0x38);
      if (uVar50 == 0) {
        lVar49 = 0;
        puVar12 = param_4;
        do {
          if ((int)uVar7 < 4) {
            uVar25 = 0;
            iVar23 = 4;
            if (iVar5 < 1) goto LAB_002e37b0;
LAB_002e36e8:
            puVar4 = (undefined4 *)((long)param_4 + (uVar25 & 0xffffffff) + lVar21);
            Hint_Prefetch(puVar4,2,0,0);
            uVar25 = NEON_sshl(CONCAT44((int)((ulong)lVar49 >> 0x20),
                                        *(undefined4 *)(lVar22 + lVar11)),
                               CONCAT17(uVar40,CONCAT16(uVar38,CONCAT15(uVar36,CONCAT14(uVar34,
                                                  uVar44)))) | 0xffffffe0);
            uVar25 = uVar25 & uVar10;
            uVar42 = CONCAT13((byte)(uVar25 >> 0x18) | bVar32,
                              CONCAT12((byte)(uVar25 >> 0x10) | bVar31,
                                       CONCAT11((byte)(uVar25 >> 8) | bVar30,
                                                (byte)uVar25 | (byte)uVar47)));
            lVar49 = CONCAT17((byte)(uVar25 >> 0x38) | bVar39,
                              CONCAT16((byte)(uVar25 >> 0x30) | bVar37,
                                       CONCAT15((byte)(uVar25 >> 0x28) | bVar35,
                                                CONCAT14((byte)(uVar25 >> 0x20) | bVar33,uVar42))));
            *puVar4 = uVar42;
          }
          else {
            uVar25 = 0;
            do {
              uVar42 = *(undefined4 *)(param_3 + uVar25);
              uVar48 = uVar25 + 8;
              puVar4 = (undefined4 *)((long)puVar12 + uVar25);
              uVar50 = (uint)((ulong)lVar49 >> 0x20);
              lVar49 = (ulong)uVar50 << 0x20;
              uVar25 = uVar25 + 4;
              Hint_Prefetch(puVar4,2,0,0);
              *puVar4 = uVar42;
            } while (uVar48 <= uVar45);
            lVar49 = CONCAT44(uVar50,uVar42);
            iVar23 = (int)uVar25 + 4;
            if ((int)uVar25 < iVar5) goto LAB_002e36e8;
LAB_002e37b0:
            iVar23 = (int)uVar25;
            uVar42 = (undefined4)lVar49;
          }
          iVar18 = iVar18 + 1;
          lVar11 = lVar11 + lVar28;
          puVar12 = (uint *)((long)puVar12 + lVar27);
          puVar3 = (undefined8 *)((long)param_4 + iVar23 + lVar21);
          param_3 = param_3 + lVar28;
          Hint_Prefetch(puVar3,2,0,0);
          Hint_Prefetch((long)puVar3 + 0xc,2,0,0);
          puVar3[1] = CONCAT44(uVar42,uVar42);
          *puVar3 = CONCAT44(uVar42,uVar42);
          lVar21 = lVar21 + lVar27;
        } while (iVar18 != iVar29);
      }
      else {
        lVar49 = param_3 + 3;
        lVar13 = (long)param_4 + uVar25 + 3;
        uVar52 = 0;
        do {
          puVar4 = (undefined4 *)((long)param_4 + lVar21);
          Hint_Prefetch(puVar4,2,0,0);
          uVar52 = NEON_ext(uVar48,CONCAT44((int)(uVar52 >> 0x20),*(undefined4 *)(param_3 + lVar11))
                            ,7,1);
          *puVar4 = (int)uVar52;
          if ((int)uVar7 < 7) {
            uVar14 = 7;
            uVar15 = 3;
            uVar50 = 3;
            if (iVar5 < 4) goto LAB_002e35a0;
LAB_002e34c4:
            puVar1 = (undefined4 *)((long)puVar4 + uVar15 + uVar25);
            Hint_Prefetch(puVar1,2,0,0);
            uVar52 = NEON_sshl(CONCAT44((int)(uVar52 >> 0x20),*(undefined4 *)(lVar22 + lVar11)),
                               CONCAT17(uVar40,CONCAT16(uVar38,CONCAT15(uVar36,CONCAT14(uVar34,
                                                  uVar44)))) | 0xffffffe0);
            uVar52 = uVar52 & uVar10;
            uVar42 = CONCAT13((byte)(uVar52 >> 0x18) | bVar32,
                              CONCAT12((byte)(uVar52 >> 0x10) | bVar31,
                                       CONCAT11((byte)(uVar52 >> 8) | bVar30,
                                                (byte)uVar52 | (byte)uVar47)));
            uVar52 = CONCAT17((byte)(uVar52 >> 0x38) | bVar39,
                              CONCAT16((byte)(uVar52 >> 0x30) | bVar37,
                                       CONCAT15((byte)(uVar52 >> 0x28) | bVar35,
                                                CONCAT14((byte)(uVar52 >> 0x20) | bVar33,uVar42))));
            *puVar1 = uVar42;
          }
          else {
            lVar16 = 0;
            do {
              uVar53 = uVar52;
              uVar42 = *(undefined4 *)(lVar49 + lVar16);
              uVar15 = lVar16 + 0xb;
              puVar1 = (undefined4 *)(lVar13 + lVar16);
              lVar16 = lVar16 + 4;
              Hint_Prefetch(puVar1,2,0,0);
              *puVar1 = uVar42;
              uVar52 = uVar53 & 0xffffffff00000000;
            } while (uVar15 <= uVar45);
            uVar52 = CONCAT44((int)(uVar53 >> 0x20),uVar42);
            uVar50 = (int)lVar16 + 3;
            uVar15 = (ulong)uVar50;
            uVar14 = (int)lVar16 + 7;
            if ((int)uVar50 < iVar5) goto LAB_002e34c4;
LAB_002e35a0:
            uVar14 = uVar50;
            uVar42 = (undefined4)uVar52;
          }
          iVar18 = iVar18 + 1;
          lVar21 = lVar21 + lVar27;
          lVar11 = lVar11 + lVar28;
          lVar49 = lVar49 + lVar28;
          puVar4 = (undefined4 *)((long)puVar4 + (long)(int)uVar14 + uVar25);
          lVar13 = lVar13 + lVar27;
          Hint_Prefetch(puVar4,2,0,0);
          Hint_Prefetch(puVar4 + 3,2,0,0);
          puVar4[2] = uVar42;
          puVar4[3] = uVar42;
          *puVar4 = uVar42;
          puVar4[1] = uVar42;
        } while (iVar18 != iVar29);
      }
    }
  }
  else if (0 < iVar29) {
    uVar47 = NEON_sshl(0xffffffffffffffff,(ulong)(iVar18 * 8 & 0x38));
    lVar21 = 0;
    lVar22 = 0;
    iVar23 = 0;
    uVar25 = (ulong)uVar50;
    uVar45 = CONCAT17(uVar34,CONCAT16(uVar34,CONCAT15(uVar34,CONCAT14(uVar34,CONCAT13(uVar34,
                                                  CONCAT12(uVar34,CONCAT11(uVar34,uVar34))))))) &
             uVar47;
    uVar51 = 0;
    do {
      puVar3 = (undefined8 *)((long)param_4 + lVar22);
      if (uVar50 == 0) {
        uVar10 = 0;
        uVar44 = 0x10;
        if (0xf < (int)uVar7) goto LAB_002e33dc;
      }
      else {
        uVar10 = 0xf;
        Hint_Prefetch(puVar3,2,0,0);
        auVar54[1] = uVar34;
        auVar54[0] = uVar34;
        auVar54[2] = uVar34;
        auVar54[3] = uVar34;
        auVar54[4] = uVar34;
        auVar54[5] = uVar34;
        auVar54[6] = uVar34;
        auVar54[7] = uVar34;
        auVar54[8] = uVar34;
        auVar54[9] = uVar34;
        auVar54[10] = uVar34;
        auVar54[0xb] = uVar34;
        auVar54[0xc] = uVar34;
        auVar54[0xd] = uVar34;
        auVar54[0xe] = uVar34;
        auVar54[0xf] = uVar34;
        auVar54 = NEON_ext(auVar54,*(undefined1 (*) [16])(param_3 + lVar21),0xf,1);
        puVar3[1] = auVar54._8_8_;
        *puVar3 = auVar54._0_8_;
        uVar44 = 0x1f;
        if (0x1e < (int)uVar7) {
LAB_002e33dc:
          do {
            uVar14 = uVar44;
            auVar54 = *(undefined1 (*) [16])(param_3 + lVar21 + uVar10);
            puVar2 = (undefined8 *)((long)puVar3 + uVar10 + uVar25);
            uVar10 = (ulong)uVar14;
            Hint_Prefetch(puVar2,2,0,0);
            puVar2[1] = auVar54._8_8_;
            *puVar2 = auVar54._0_8_;
            uVar44 = uVar14 + 0x10;
          } while ((int)(uVar14 + 0x10) <= (int)uVar7);
          uVar10 = (ulong)uVar14;
        }
      }
      iVar9 = (int)uVar10;
      iVar8 = iVar9 + 8;
      if ((int)uVar7 < iVar8) {
        iVar8 = iVar9;
        if (iVar5 <= iVar9) goto LAB_002e344c;
LAB_002e3354:
        lVar11 = (long)iVar8;
        puVar2 = (undefined8 *)((long)puVar3 + lVar11 + uVar25);
        uVar10 = NEON_sshl(*(undefined8 *)(param_3 + (ulong)uVar7 + -8 + lVar21),
                           (long)(int)(iVar18 * 8 | 0xffffffc0));
        uVar10 = uVar10 & CONCAT17(~(byte)(uVar47 >> 0x38),
                                   CONCAT16(~(byte)(uVar47 >> 0x30),
                                            CONCAT15(~(byte)(uVar47 >> 0x28),
                                                     CONCAT14(~(byte)(uVar47 >> 0x20),
                                                              CONCAT13(~(byte)(uVar47 >> 0x18),
                                                                       CONCAT12(~(byte)(uVar47 >>
                                                                                       0x10),
                                                                                CONCAT11(~(byte)(
                                                  uVar47 >> 8),~(byte)uVar47)))))));
        uVar51 = CONCAT17((byte)(uVar10 >> 0x38) | (byte)(uVar45 >> 0x38),
                          CONCAT16((byte)(uVar10 >> 0x30) | (byte)(uVar45 >> 0x30),
                                   CONCAT15((byte)(uVar10 >> 0x28) | (byte)(uVar45 >> 0x28),
                                            CONCAT14((byte)(uVar10 >> 0x20) | (byte)(uVar45 >> 0x20)
                                                     ,CONCAT13((byte)(uVar10 >> 0x18) |
                                                               (byte)(uVar45 >> 0x18),
                                                               CONCAT12((byte)(uVar10 >> 0x10) |
                                                                        (byte)(uVar45 >> 0x10),
                                                                        CONCAT11((byte)(uVar10 >> 8)
                                                                                 | (byte)(uVar45 >>
                                                                                         8),
                                                                                 (byte)uVar10 |
                                                                                 (byte)uVar45)))))))
        ;
        Hint_Prefetch(puVar2,2,0,0);
        *puVar2 = uVar51;
      }
      else {
        uVar51 = *(undefined8 *)(param_3 + lVar21 + uVar10);
        puVar2 = (undefined8 *)((long)puVar3 + uVar10 + uVar25);
        Hint_Prefetch(puVar2,2,0,0);
        *puVar2 = uVar51;
        iVar9 = iVar8;
        if (iVar8 < iVar5) goto LAB_002e3354;
LAB_002e344c:
        lVar11 = (long)iVar9;
      }
      iVar23 = iVar23 + 1;
      lVar22 = lVar22 + lVar27;
      puVar3 = (undefined8 *)((long)puVar3 + lVar11 + uVar25);
      lVar21 = lVar21 + lVar28;
      Hint_Prefetch(puVar3,2,0,0);
      Hint_Prefetch(puVar3 + 1,2,0,0);
      *puVar3 = uVar51;
      puVar3[1] = uVar51;
    } while (iVar23 != iVar29);
  }
  if (uVar17 == 0) {
    return;
  }
  memset((void *)((long)param_4 + (long)(iVar29 * iVar6)),iVar26,lVar27 + 0x10);
  return;
}

