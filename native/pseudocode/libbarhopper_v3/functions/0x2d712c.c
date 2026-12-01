// rea decompile_all
// name: FUN_002d712c
// address: 0x2d712c
// body: available
// range: 0x2d712c-0x2d77f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d77d4 to 0x491aa0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d712c(int param_1,int param_2,long param_3,ulong *param_4,long param_5)

{
  uint *puVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong *puVar18;
  long lVar19;
  uint uVar20;
  long lVar21;
  int iVar22;
  undefined1 *puVar23;
  char cVar24;
  long lVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  long lVar28;
  int iVar29;
  ulong uVar30;
  long lVar31;
  uint uVar32;
  long lVar33;
  int iVar34;
  uint uVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  undefined1 uVar40;
  byte bVar41;
  byte bVar42;
  undefined1 uVar43;
  byte bVar44;
  undefined1 uVar45;
  byte bVar46;
  uint7 uVar47;
  undefined1 uVar48;
  ulong uVar49;
  undefined7 uVar50;
  ulong uVar51;
  ulong uVar52;
  ulong uVar53;
  undefined8 uVar54;
  ulong uVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  
  if (*(int *)(param_5 + 0x34) < 1) {
    uVar35 = 0;
  }
  else {
    uVar35 = (uint)(*(int *)(param_5 + 0x44) + -1 == param_2);
  }
  if (*(int *)(param_5 + 0x3c) < 1) {
    uVar32 = 0;
  }
  else {
    uVar32 = (uint)(*(int *)(param_5 + 100) + -1 == param_1);
  }
  iVar9 = *(int *)(param_5 + 0x78);
  lVar31 = (long)iVar9;
  iVar34 = *(int *)(param_5 + 0x68);
  lVar33 = (long)*(int *)(param_5 + 0x70);
  iVar29 = *(int *)(param_5 + 0x48);
  iVar7 = *(int *)(param_5 + 0x4c);
  iVar22 = *(int *)(param_5 + 0x50);
  iVar8 = *(int *)(param_5 + 0x18);
  uVar6 = (uint)(param_2 == 0 && 0 < *(int *)(param_5 + 0x30));
  if (param_1 < 0 && 0 < *(int *)(param_5 + 0x38)) {
    iVar34 = iVar34 + -1;
    memset(param_4,-0x80 - iVar8,lVar31 + 0x10);
    param_4 = (ulong *)((long)param_4 + lVar31);
    param_3 = param_3 + lVar33;
  }
  if (iVar29 <= iVar7) {
    iVar22 = 4;
  }
  iVar22 = ((iVar22 + iVar29 * 4) - uVar35) + -4;
  uVar10 = iVar22 - uVar6;
  iVar34 = iVar34 - uVar32;
  if (uVar6 != 0) {
    param_3 = param_3 + 1;
  }
  iVar7 = uVar10 + uVar35;
  uVar40 = (undefined1)-iVar8;
  if ((int)uVar10 < 0x10) {
    if ((int)uVar10 < 4) {
      if (iVar29 == 2) {
        if (0 < iVar34) {
          puVar23 = (undefined1 *)(param_3 + 2);
          puVar18 = param_4;
          iVar22 = iVar34;
          do {
            puVar26 = puVar23 + -2;
            uVar30 = CONCAT17(uVar40,CONCAT16(uVar40,CONCAT15(uVar40,CONCAT14(uVar40,-iVar8)))) &
                     0xffffffff000000ff;
            puVar27 = puVar23 + -1;
            iVar22 = iVar22 + -1;
            uVar48 = *puVar23;
            puVar23 = puVar23 + lVar33;
            Hint_Prefetch(puVar18,2,0,0);
            uVar11 = CONCAT13(uVar48,CONCAT12(*puVar27,CONCAT11(*puVar26,(char)uVar30)));
            *puVar18 = CONCAT17((char)(uVar30 >> 0x38),
                                CONCAT16((char)(uVar30 >> 0x30),
                                         CONCAT15((char)(uVar30 >> 0x28),
                                                  CONCAT14((char)(uVar30 >> 0x20),uVar11)))) ^
                       0x8080808080808080;
            Hint_Prefetch((long)puVar18 + 4,2,0,0);
            Hint_Prefetch(puVar18 + 2,2,0,0);
            *(ulong *)((long)puVar18 + 0xc) = CONCAT44(uVar11,uVar11) ^ 0x8080808080808080;
            *(ulong *)((long)puVar18 + 4) = CONCAT44(uVar11,uVar11) ^ 0x8080808080808080;
            puVar18 = (ulong *)((long)puVar18 + lVar31);
          } while (iVar22 != 0);
        }
      }
      else {
        cVar24 = -(uVar6 != 0);
        if (0 < iVar34) {
          uVar30 = NEON_sshl(0xffffffffffffffff,(ulong)(iVar22 * 8 & 0x18));
          uVar30 = uVar30 ^ (uVar30 ^ CONCAT71((int7)(uVar30 >> 8),0xff)) &
                            CONCAT17(cVar24,CONCAT16(cVar24,CONCAT15(cVar24,CONCAT14(cVar24,CONCAT13
                                                  (cVar24,CONCAT12(cVar24,CONCAT11(cVar24,cVar24))))
                                                  )));
          uVar49 = uVar30 & CONCAT17(uVar40,CONCAT16(uVar40,CONCAT15(uVar40,CONCAT14(uVar40,CONCAT13
                                                  (uVar40,CONCAT12(uVar40,CONCAT11(uVar40,uVar40))))
                                                  )));
          bVar36 = (byte)uVar49;
          bVar37 = (byte)(uVar49 >> 8);
          bVar38 = (byte)(uVar49 >> 0x10);
          bVar39 = (byte)(uVar49 >> 0x18);
          bVar41 = (byte)(uVar49 >> 0x20);
          bVar42 = (byte)(uVar49 >> 0x28);
          bVar44 = (byte)(uVar49 >> 0x30);
          bVar46 = (byte)(uVar49 >> 0x38);
          uVar47 = CONCAT16(~(byte)(uVar30 >> 0x30),
                            CONCAT15(~(byte)(uVar30 >> 0x28),
                                     CONCAT14(~(byte)(uVar30 >> 0x20),
                                              CONCAT13(~(byte)(uVar30 >> 0x18),
                                                       CONCAT12(~(byte)(uVar30 >> 0x10),
                                                                CONCAT11(~(byte)(uVar30 >> 8),
                                                                         ~(byte)uVar30))))));
          uVar30 = CONCAT17(~(byte)(uVar30 >> 0x38),uVar47);
          if ((int)uVar10 < 1) {
            uVar49 = 0;
            puVar18 = param_4;
            iVar22 = iVar34;
            if (uVar6 == 0) {
              do {
                uVar49 = uVar49 & uVar47;
                uVar35 = CONCAT13((byte)(uVar49 >> 0x18) | bVar39,
                                  CONCAT12((byte)(uVar49 >> 0x10) | bVar38,
                                           CONCAT11((byte)(uVar49 >> 8) | bVar37,
                                                    (byte)uVar49 | bVar36)));
                uVar49 = (ulong)(uVar35 ^ 0x80808080);
                Hint_Prefetch(puVar18,2,0,0);
                iVar22 = iVar22 + -1;
                *(uint *)puVar18 = uVar35 ^ 0x80808080;
                Hint_Prefetch((long)puVar18 + 4,2,0,0);
                Hint_Prefetch(puVar18 + 2,2,0,0);
                *(ulong *)((long)puVar18 + 0xc) = CONCAT44(uVar35,uVar35) ^ 0x8080808080808080;
                *(ulong *)((long)puVar18 + 4) = CONCAT44(uVar35,uVar35) ^ 0x8080808080808080;
                puVar18 = (ulong *)((long)puVar18 + lVar31);
              } while (iVar22 != 0);
            }
            else {
              do {
                uVar49 = NEON_shl(uVar49,8);
                uVar49 = uVar49 & uVar30;
                uVar35 = CONCAT13((byte)(uVar49 >> 0x18) | bVar39,
                                  CONCAT12((byte)(uVar49 >> 0x10) | bVar38,
                                           CONCAT11((byte)(uVar49 >> 8) | bVar37,
                                                    (byte)uVar49 | bVar36)));
                uVar49 = CONCAT17((byte)(uVar49 >> 0x38) | bVar46,
                                  CONCAT16((byte)(uVar49 >> 0x30) | bVar44,
                                           CONCAT15((byte)(uVar49 >> 0x28) | bVar42,
                                                    CONCAT14((byte)(uVar49 >> 0x20) | bVar41,uVar35)
                                                   ))) ^ 0x8080808080808080;
                Hint_Prefetch(puVar18,2,0,0);
                iVar22 = iVar22 + -1;
                *(uint *)puVar18 = uVar35 ^ 0x80808080;
                Hint_Prefetch((long)puVar18 + 4,2,0,0);
                Hint_Prefetch(puVar18 + 2,2,0,0);
                *(ulong *)((long)puVar18 + 0xc) = CONCAT44(uVar35,uVar35) ^ 0x8080808080808080;
                *(ulong *)((long)puVar18 + 4) = CONCAT44(uVar35,uVar35) ^ 0x8080808080808080;
                puVar18 = (ulong *)((long)puVar18 + lVar31);
              } while (iVar22 != 0);
            }
          }
          else {
            lVar28 = 0;
            iVar22 = 0;
            uVar49 = 0;
            puVar23 = (undefined1 *)(param_3 + (int)uVar10 + -1);
            do {
              uVar51 = (ulong)uVar10;
              puVar26 = puVar23;
              do {
                uVar40 = *puVar26;
                uVar54 = NEON_shl(uVar49,8);
                uVar51 = uVar51 - 1;
                uVar50 = (undefined7)((ulong)uVar54 >> 8);
                uVar49 = CONCAT71(uVar50,uVar40);
                puVar26 = puVar26 + -1;
              } while (uVar51 != 0);
              uVar49 = CONCAT71(uVar50,uVar40);
              cVar24 = -(uVar6 != 0);
              uVar51 = NEON_shl(uVar49,8);
              uVar49 = (uVar49 ^ (uVar49 ^ uVar51) &
                                 CONCAT17(cVar24,CONCAT16(cVar24,CONCAT15(cVar24,CONCAT14(cVar24,
                                                  CONCAT13(cVar24,CONCAT12(cVar24,CONCAT11(cVar24,
                                                  cVar24)))))))) & uVar30;
              iVar22 = iVar22 + 1;
              uVar35 = CONCAT13((byte)(uVar49 >> 0x18) | bVar39,
                                CONCAT12((byte)(uVar49 >> 0x10) | bVar38,
                                         CONCAT11((byte)(uVar49 >> 8) | bVar37,(byte)uVar49 | bVar36
                                                 )));
              uVar49 = CONCAT17((byte)(uVar49 >> 0x38) | bVar46,
                                CONCAT16((byte)(uVar49 >> 0x30) | bVar44,
                                         CONCAT15((byte)(uVar49 >> 0x28) | bVar42,
                                                  CONCAT14((byte)(uVar49 >> 0x20) | bVar41,uVar35)))
                               ) ^ 0x8080808080808080;
              puVar4 = (uint *)((long)param_4 + lVar28);
              lVar28 = lVar28 + lVar31;
              puVar23 = puVar23 + lVar33;
              Hint_Prefetch(puVar4,2,0,0);
              *puVar4 = uVar35 ^ 0x80808080;
              Hint_Prefetch(puVar4 + 1,2,0,0);
              Hint_Prefetch(puVar4 + 4,2,0,0);
              *(ulong *)(puVar4 + 3) = CONCAT44(uVar35,uVar35) ^ 0x8080808080808080;
              *(ulong *)(puVar4 + 1) = CONCAT44(uVar35,uVar35) ^ 0x8080808080808080;
            } while (iVar22 != iVar34);
          }
        }
      }
    }
    else if (0 < iVar34) {
      uVar35 = iVar22 * 8;
      uVar15 = CONCAT17(uVar40,CONCAT16(uVar40,CONCAT15(uVar40,CONCAT14(uVar40,CONCAT13(uVar40,
                                                  CONCAT12(uVar40,CONCAT11(uVar40,uVar40)))))));
      uVar49 = (ulong)uVar10;
      lVar28 = (long)(int)(uVar35 | 0xffffffe0);
      uVar55 = NEON_sshl(0xffffffffffffffff,(ulong)(uVar35 & 0x18));
      uVar30 = (ulong)uVar6;
      uVar40 = (undefined1)((ulong)lVar28 >> 0x20);
      uVar48 = (undefined1)((ulong)lVar28 >> 0x28);
      uVar43 = (undefined1)((ulong)lVar28 >> 0x30);
      uVar45 = (undefined1)((ulong)lVar28 >> 0x38);
      uVar51 = uVar15 & uVar55;
      uVar55 = CONCAT17(~(byte)(uVar55 >> 0x38),
                        CONCAT16(~(byte)(uVar55 >> 0x30),
                                 CONCAT15(~(byte)(uVar55 >> 0x28),
                                          CONCAT14(~(byte)(uVar55 >> 0x20),
                                                   CONCAT13(~(byte)(uVar55 >> 0x18),
                                                            CONCAT12(~(byte)(uVar55 >> 0x10),
                                                                     CONCAT11(~(byte)(uVar55 >> 8),
                                                                              ~(byte)uVar55)))))));
      lVar16 = 0;
      lVar25 = 0;
      iVar22 = 0;
      lVar28 = param_3 + -4 + uVar49;
      bVar36 = (byte)(uVar51 >> 8);
      bVar37 = (byte)(uVar51 >> 0x10);
      bVar38 = (byte)(uVar51 >> 0x18);
      bVar39 = (byte)(uVar51 >> 0x20);
      bVar41 = (byte)(uVar51 >> 0x28);
      bVar42 = (byte)(uVar51 >> 0x30);
      bVar44 = (byte)(uVar51 >> 0x38);
      if (uVar6 == 0) {
        uVar30 = 0;
        puVar18 = param_4;
        do {
          if ((int)uVar10 < 4) {
            uVar15 = 0;
            iVar29 = 4;
            if (0 < iVar7) goto LAB_002d765c;
LAB_002d771c:
            iVar29 = (int)uVar15;
            uVar6 = (uint)uVar30;
          }
          else {
            uVar15 = 0;
            do {
              puVar4 = (uint *)(param_3 + uVar15);
              uVar52 = uVar15 + 8;
              puVar1 = (uint *)((long)puVar18 + uVar15);
              uVar30 = CONCAT17((char)(uVar30 >> 0x38),
                                CONCAT16((char)(uVar30 >> 0x30),
                                         CONCAT15((char)(uVar30 >> 0x28),
                                                  CONCAT14((char)(uVar30 >> 0x20),*puVar4)))) ^
                       0x8080808080808080;
              uVar15 = uVar15 + 4;
              Hint_Prefetch(puVar1,2,0,0);
              *puVar1 = *puVar4 ^ 0x80808080;
            } while (uVar52 <= uVar49);
            iVar29 = (int)uVar15 + 4;
            if (iVar7 <= (int)uVar15) goto LAB_002d771c;
LAB_002d765c:
            puVar4 = (uint *)((long)param_4 + (uVar15 & 0xffffffff) + lVar25);
            Hint_Prefetch(puVar4,2,0,0);
            uVar30 = NEON_sshl(CONCAT44((int)(uVar30 >> 0x20),*(undefined4 *)(lVar28 + lVar16)),
                               CONCAT17(uVar45,CONCAT16(uVar43,CONCAT15(uVar48,CONCAT14(uVar40,
                                                  uVar35)))) | 0xffffffe0);
            uVar30 = uVar30 & uVar55;
            uVar20 = CONCAT13((byte)(uVar30 >> 0x18) | bVar38,
                              CONCAT12((byte)(uVar30 >> 0x10) | bVar37,
                                       CONCAT11((byte)(uVar30 >> 8) | bVar36,
                                                (byte)uVar30 | (byte)uVar51)));
            uVar6 = uVar20 ^ 0x80808080;
            uVar30 = CONCAT17((byte)(uVar30 >> 0x38) | bVar44,
                              CONCAT16((byte)(uVar30 >> 0x30) | bVar42,
                                       CONCAT15((byte)(uVar30 >> 0x28) | bVar41,
                                                CONCAT14((byte)(uVar30 >> 0x20) | bVar39,uVar20))))
                     ^ 0x8080808080808080;
            *puVar4 = uVar20 ^ 0x80808080;
          }
          iVar22 = iVar22 + 1;
          lVar16 = lVar16 + lVar33;
          puVar18 = (ulong *)((long)puVar18 + lVar31);
          puVar2 = (undefined8 *)((long)param_4 + iVar29 + lVar25);
          param_3 = param_3 + lVar33;
          Hint_Prefetch(puVar2,2,0,0);
          Hint_Prefetch((long)puVar2 + 0xc,2,0,0);
          puVar2[1] = CONCAT44(uVar6,uVar6);
          *puVar2 = CONCAT44(uVar6,uVar6);
          lVar25 = lVar25 + lVar31;
        } while (iVar22 != iVar34);
      }
      else {
        lVar17 = param_3 + 3;
        uVar52 = 0;
        lVar19 = (long)param_4 + uVar30 + 3;
        do {
          puVar4 = (uint *)((long)param_4 + lVar25);
          Hint_Prefetch(puVar4,2,0,0);
          uVar53 = NEON_ext(uVar15,CONCAT44((int)(uVar52 >> 0x20),*(undefined4 *)(param_3 + lVar16))
                            ,7,1);
          uVar52 = uVar53 ^ 0x8080808080808080;
          *puVar4 = (uint)uVar53 ^ 0x80808080;
          if ((int)uVar10 < 7) {
            uVar20 = 7;
            uVar53 = 3;
            uVar6 = 3;
            if (3 < iVar7) goto LAB_002d7428;
LAB_002d7500:
            uVar20 = uVar6;
            uVar6 = (uint)uVar52;
          }
          else {
            lVar21 = 0;
            do {
              puVar1 = (uint *)(lVar17 + lVar21);
              uVar53 = lVar21 + 0xb;
              puVar5 = (uint *)(lVar19 + lVar21);
              uVar52 = CONCAT17((char)(uVar52 >> 0x38),
                                CONCAT16((char)(uVar52 >> 0x30),
                                         CONCAT15((char)(uVar52 >> 0x28),
                                                  CONCAT14((char)(uVar52 >> 0x20),*puVar1)))) ^
                       0x8080808080808080;
              lVar21 = lVar21 + 4;
              Hint_Prefetch(puVar5,2,0,0);
              *puVar5 = *puVar1 ^ 0x80808080;
            } while (uVar53 <= uVar49);
            uVar6 = (int)lVar21 + 3;
            uVar53 = (ulong)uVar6;
            uVar20 = (int)lVar21 + 7;
            if (iVar7 <= (int)uVar6) goto LAB_002d7500;
LAB_002d7428:
            puVar1 = (uint *)((long)puVar4 + uVar53 + uVar30);
            Hint_Prefetch(puVar1,2,0,0);
            uVar52 = NEON_sshl(CONCAT44((int)(uVar52 >> 0x20),*(undefined4 *)(lVar28 + lVar16)),
                               CONCAT17(uVar45,CONCAT16(uVar43,CONCAT15(uVar48,CONCAT14(uVar40,
                                                  uVar35)))) | 0xffffffe0);
            uVar52 = uVar52 & uVar55;
            uVar12 = CONCAT13((byte)(uVar52 >> 0x18) | bVar38,
                              CONCAT12((byte)(uVar52 >> 0x10) | bVar37,
                                       CONCAT11((byte)(uVar52 >> 8) | bVar36,
                                                (byte)uVar52 | (byte)uVar51)));
            uVar6 = uVar12 ^ 0x80808080;
            uVar52 = CONCAT17((byte)(uVar52 >> 0x38) | bVar44,
                              CONCAT16((byte)(uVar52 >> 0x30) | bVar42,
                                       CONCAT15((byte)(uVar52 >> 0x28) | bVar41,
                                                CONCAT14((byte)(uVar52 >> 0x20) | bVar39,uVar12))))
                     ^ 0x8080808080808080;
            *puVar1 = uVar12 ^ 0x80808080;
          }
          iVar22 = iVar22 + 1;
          lVar25 = lVar25 + lVar31;
          lVar16 = lVar16 + lVar33;
          lVar17 = lVar17 + lVar33;
          puVar2 = (undefined8 *)((long)puVar4 + (long)(int)uVar20 + uVar30);
          lVar19 = lVar19 + lVar31;
          Hint_Prefetch(puVar2,2,0,0);
          Hint_Prefetch((long)puVar2 + 0xc,2,0,0);
          puVar2[1] = CONCAT44(uVar6,uVar6);
          *puVar2 = CONCAT44(uVar6,uVar6);
        } while (iVar22 != iVar34);
      }
    }
  }
  else if (0 < iVar34) {
    uVar51 = NEON_sshl(0xffffffffffffffff,(ulong)(iVar22 * 8 & 0x38));
    lVar25 = 0;
    lVar28 = 0;
    iVar29 = 0;
    uVar30 = (ulong)uVar6;
    uVar55 = 0;
    uVar49 = CONCAT17(uVar40,CONCAT16(uVar40,CONCAT15(uVar40,CONCAT14(uVar40,CONCAT13(uVar40,
                                                  CONCAT12(uVar40,CONCAT11(uVar40,uVar40))))))) &
             uVar51;
    do {
      puVar18 = (ulong *)((long)param_4 + lVar28);
      if (uVar6 == 0) {
        uVar15 = 0;
        uVar35 = 0x10;
        if (0xf < (int)uVar10) goto LAB_002d7334;
      }
      else {
        uVar15 = 0xf;
        Hint_Prefetch(puVar18,2,0,0);
        auVar56[1] = uVar40;
        auVar56[0] = uVar40;
        auVar56[2] = uVar40;
        auVar56[3] = uVar40;
        auVar56[4] = uVar40;
        auVar56[5] = uVar40;
        auVar56[6] = uVar40;
        auVar56[7] = uVar40;
        auVar56[8] = uVar40;
        auVar56[9] = uVar40;
        auVar56[10] = uVar40;
        auVar56[0xb] = uVar40;
        auVar56[0xc] = uVar40;
        auVar56[0xd] = uVar40;
        auVar56[0xe] = uVar40;
        auVar56[0xf] = uVar40;
        auVar56 = NEON_ext(auVar56,*(undefined1 (*) [16])(param_3 + lVar25),0xf,1);
        auVar57._0_8_ = auVar56._0_8_ ^ 0x8080808080808080;
        auVar57[8] = auVar56[8] ^ 0x80;
        auVar57[9] = auVar56[9] ^ 0x80;
        auVar57[10] = auVar56[10] ^ 0x80;
        auVar57[0xb] = auVar56[0xb] ^ 0x80;
        auVar57[0xc] = auVar56[0xc] ^ 0x80;
        auVar57[0xd] = auVar56[0xd] ^ 0x80;
        auVar57[0xe] = auVar56[0xe] ^ 0x80;
        auVar57[0xf] = auVar56[0xf] ^ 0x80;
        puVar18[1] = auVar57._8_8_;
        *puVar18 = auVar57._0_8_;
        uVar35 = 0x1f;
        if (0x1e < (int)uVar10) {
LAB_002d7334:
          do {
            uVar20 = uVar35;
            auVar56 = *(undefined1 (*) [16])(param_3 + lVar25 + uVar15);
            puVar3 = (ulong *)((long)puVar18 + uVar15 + uVar30);
            auVar58._0_8_ = auVar56._0_8_ ^ 0x8080808080808080;
            auVar58[8] = auVar56[8] ^ 0x80;
            auVar58[9] = auVar56[9] ^ 0x80;
            auVar58[10] = auVar56[10] ^ 0x80;
            auVar58[0xb] = auVar56[0xb] ^ 0x80;
            auVar58[0xc] = auVar56[0xc] ^ 0x80;
            auVar58[0xd] = auVar56[0xd] ^ 0x80;
            auVar58[0xe] = auVar56[0xe] ^ 0x80;
            auVar58[0xf] = auVar56[0xf] ^ 0x80;
            Hint_Prefetch(puVar3,2,0,0);
            puVar3[1] = auVar58._8_8_;
            *puVar3 = auVar58._0_8_;
            uVar15 = (ulong)uVar20;
            uVar35 = uVar20 + 0x10;
          } while ((int)(uVar20 + 0x10) <= (int)uVar10);
          uVar15 = (ulong)uVar20;
        }
      }
      iVar14 = (int)uVar15;
      iVar13 = iVar14 + 8;
      if ((int)uVar10 < iVar13) {
        iVar13 = iVar14;
        if (iVar14 < iVar7) goto LAB_002d72a4;
LAB_002d73ac:
        lVar16 = (long)iVar14;
      }
      else {
        puVar3 = (ulong *)((long)puVar18 + uVar15 + uVar30);
        Hint_Prefetch(puVar3,2,0,0);
        uVar55 = *(ulong *)(param_3 + lVar25 + uVar15) ^ 0x8080808080808080;
        *puVar3 = uVar55;
        iVar14 = iVar13;
        if (iVar7 <= iVar13) goto LAB_002d73ac;
LAB_002d72a4:
        lVar16 = (long)iVar13;
        puVar3 = (ulong *)((long)puVar18 + lVar16 + uVar30);
        uVar55 = NEON_sshl(*(undefined8 *)(param_3 + (ulong)uVar10 + -8 + lVar25),
                           (long)(int)(iVar22 * 8 | 0xffffffc0));
        uVar55 = uVar55 & CONCAT17(~(byte)(uVar51 >> 0x38),
                                   CONCAT16(~(byte)(uVar51 >> 0x30),
                                            CONCAT15(~(byte)(uVar51 >> 0x28),
                                                     CONCAT14(~(byte)(uVar51 >> 0x20),
                                                              CONCAT13(~(byte)(uVar51 >> 0x18),
                                                                       CONCAT12(~(byte)(uVar51 >>
                                                                                       0x10),
                                                                                CONCAT11(~(byte)(
                                                  uVar51 >> 8),~(byte)uVar51)))))));
        uVar55 = CONCAT17((byte)(uVar55 >> 0x38) | (byte)(uVar49 >> 0x38),
                          CONCAT16((byte)(uVar55 >> 0x30) | (byte)(uVar49 >> 0x30),
                                   CONCAT15((byte)(uVar55 >> 0x28) | (byte)(uVar49 >> 0x28),
                                            CONCAT14((byte)(uVar55 >> 0x20) | (byte)(uVar49 >> 0x20)
                                                     ,CONCAT13((byte)(uVar55 >> 0x18) |
                                                               (byte)(uVar49 >> 0x18),
                                                               CONCAT12((byte)(uVar55 >> 0x10) |
                                                                        (byte)(uVar49 >> 0x10),
                                                                        CONCAT11((byte)(uVar55 >> 8)
                                                                                 | (byte)(uVar49 >>
                                                                                         8),
                                                                                 (byte)uVar55 |
                                                                                 (byte)uVar49)))))))
                 ^ 0x8080808080808080;
        Hint_Prefetch(puVar3,2,0,0);
        *puVar3 = uVar55;
      }
      iVar29 = iVar29 + 1;
      lVar28 = lVar28 + lVar31;
      puVar18 = (ulong *)((long)puVar18 + lVar16 + uVar30);
      lVar25 = lVar25 + lVar33;
      Hint_Prefetch(puVar18,2,0,0);
      Hint_Prefetch(puVar18 + 1,2,0,0);
      *puVar18 = uVar55;
      puVar18[1] = uVar55;
    } while (iVar29 != iVar34);
  }
  if (uVar32 == 0) {
    return;
  }
  memset((void *)((long)param_4 + (long)(iVar34 * iVar9)),-0x80 - iVar8,lVar31 + 0x10);
  return;
}

