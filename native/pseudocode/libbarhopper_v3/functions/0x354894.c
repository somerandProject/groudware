// rea decompile_all
// name: FUN_00354894
// address: 0x354894
// body: available
// range: 0x354894-0x354ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x354a0c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x354e8c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x354e90 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x354e94 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x354e98 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x354e9c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x354ea0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00354894(float param_1,float param_2,char *param_3,int *param_4,long param_5,int param_6,
                 int *param_7,undefined8 *param_8,int param_9)

{
  byte *pbVar1;
  int *__src;
  uint uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  byte *pbVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  uint uVar24;
  long lVar25;
  ulong uVar26;
  undefined8 *puVar27;
  ulong uVar28;
  long lVar29;
  ulong uVar30;
  uint *puVar31;
  undefined8 *puVar32;
  long lVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  int iVar37;
  int iVar38;
  ulong uVar39;
  long lVar40;
  byte bVar41;
  byte bVar47;
  byte bVar48;
  int iVar42;
  undefined8 uVar43;
  undefined1 auVar44 [12];
  byte bVar50;
  byte bVar49;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  byte bVar55;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  float fVar65;
  float fVar66;
  long local_110;
  long local_108;
  ulong local_100;
  long local_e8;
  uint local_d0;
  int iStack_cc;
  int local_c8;
  uint local_c0 [4];
  undefined8 uStack_b0;
  undefined4 local_a8 [2];
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_88;
  
  lVar9 = tpidr_el0;
  local_88 = *(long *)(lVar9 + 0x28);
  if (*param_4 != 4) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar5 = *param_7;
  if (4 < iVar5) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_a8[0] = 4;
  local_a0 = *(undefined8 *)(param_4 + 2);
  uStack_98 = *(ulong *)(param_4 + 4);
  uVar8 = 4 - iVar5;
  local_c8 = 4;
  if (0 < (int)uVar8) {
    uVar28 = (ulong)uVar8;
    if (uVar8 < 8) {
      uVar30 = 0;
    }
    else {
      uVar30 = uVar28 & 0xfffffff8;
      puVar32 = &uStack_b0;
      uVar39 = uVar30;
      do {
        *(undefined4 *)(puVar32 + -1) = 1;
        *(undefined4 *)((long)puVar32 + -4) = 1;
        puVar32[-2] = 0x100000001;
        *(undefined4 *)(puVar32 + 1) = 1;
        *(undefined4 *)((long)puVar32 + 0xc) = 1;
        *puVar32 = 0x100000001;
        uVar39 = uVar39 - 8;
        puVar32 = puVar32 + 4;
      } while (uVar39 != 0);
      if (uVar30 == uVar28) goto LAB_00354978;
    }
    lVar29 = uVar28 - uVar30;
    puVar31 = local_c0 + uVar30;
    do {
      lVar29 = lVar29 + -1;
      *puVar31 = 1;
      puVar31 = puVar31 + 1;
    } while (lVar29 != 0);
  }
LAB_00354978:
  puVar31 = local_c0;
  __src = *(int **)(param_7 + 2);
  if (iVar5 < 6) {
    __src = param_7 + 2;
  }
  memcpy(puVar31 + (int)uVar8,__src,(long)iVar5 << 2);
  uVar28 = uStack_98;
  iVar5 = local_c8;
  if (5 < local_c8) {
    puVar31 = (uint *)CONCAT44(local_c0[1],local_c0[0]);
  }
  if (*param_3 != '\x02') {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = *puVar31;
  uVar4 = puVar31[3];
  uVar39 = (ulong)uVar4;
  uVar11 = local_a0._4_4_;
  lVar29 = (long)(int)local_a0._4_4_;
  uVar12 = (uint)uStack_98;
  lVar3 = (long)(int)(uint)uStack_98;
  if (*(short *)(param_3 + 2) == 2) {
    if (*(short *)(param_3 + 4) == 1) goto LAB_00354a1c;
  }
  else if ((*(short *)(param_3 + 2) == 1) && (*(short *)(param_3 + 4) == 2)) {
LAB_00354a1c:
    if (puVar31[1] != 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (puVar31[2] != 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    fVar66 = ((float)param_6 * param_1) / param_2;
    auVar57._0_8_ = (double)(param_1 / ((float)(int)((uint)uStack_98 * local_a0._4_4_) * param_2));
    auVar57._8_8_ = 0;
    fVar65 = 0.5;
    if (fVar66 <= 0.0) {
      fVar65 = -0.5;
    }
    FUN_003da2e4(auVar57,&iStack_cc,&local_d0);
    if (0 < (int)uVar8) {
      lVar33 = (long)uStack_98._4_4_;
      uVar30 = uVar39 & 0xfffffff0;
      uVar35 = uVar39 & 0xfffffff8;
      lVar34 = (long)iStack_cc;
      param_9 = param_9 - (int)(fVar66 + fVar65);
      local_108 = param_5 + lVar33;
      iVar6 = 1 << (ulong)(local_d0 & 0x1f);
      uVar2 = 0;
      if ((int)local_d0 < 1) {
        uVar2 = -local_d0;
      }
      if ((int)local_d0 < 1) {
        iVar6 = 1;
      }
      iVar42 = -(uint)(iStack_cc == 0);
      uVar21 = lVar34 * lVar34 + 0x40000000U >> 0x1f;
      uVar20 = (uint)uVar21;
      uVar24 = (uint)(-1L << ((ulong)uVar2 & 0x3f));
      uVar7 = ~uVar24;
      bVar41 = (byte)iVar42;
      bVar55 = (byte)uVar21;
      bVar47 = (byte)((uint)iVar42 >> 8);
      bVar58 = (byte)(uVar21 >> 8);
      bVar48 = (byte)((uint)iVar42 >> 0x10);
      bVar59 = (byte)(uVar21 >> 0x10);
      bVar50 = (byte)((uint)iVar42 >> 0x18);
      bVar60 = (byte)(uVar21 >> 0x18);
      bVar49 = bVar60 & bVar50;
      auVar44._0_8_ =
           CONCAT17(bVar60 & bVar50,
                    CONCAT16(bVar59 & bVar48,
                             CONCAT15(bVar58 & bVar47,
                                      CONCAT14(bVar55 & bVar41,
                                               CONCAT13(bVar49,CONCAT12(bVar59 & bVar48,
                                                                        CONCAT11(bVar58 & bVar47,
                                                                                 bVar55 & bVar41))))
                                     )));
      auVar44[8] = bVar55 & bVar41;
      auVar44[9] = bVar58 & bVar47;
      auVar44[10] = bVar59 & bVar48;
      auVar44[0xb] = bVar60 & bVar50;
      auVar45[0xc] = bVar55 & bVar41;
      auVar45._0_12_ = auVar44;
      auVar45[0xd] = bVar58 & bVar47;
      auVar45[0xe] = bVar59 & bVar48;
      auVar45[0xf] = bVar60 & bVar50;
      auVar56._0_4_ = -uVar2;
      auVar56._4_4_ = -uVar2;
      auVar56._8_4_ = -uVar2;
      auVar56._12_4_ = -uVar2;
      iVar42 = (int)uVar7 >> 1;
      auVar57 = NEON_sshl(auVar45,auVar56,4);
      if (iStack_cc != 0) {
        uVar20 = 0;
      }
      bVar61 = (byte)uVar7;
      bVar62 = (byte)(uVar7 >> 8);
      bVar63 = (byte)(uVar7 >> 0x10);
      bVar64 = (byte)(uVar7 >> 0x18);
      uVar15 = ((int)uVar20 >> (uVar2 & 0x1f)) + param_9;
      if (iVar42 - ((int)uVar20 >> 0x1f) < (int)(uVar20 & (uVar24 ^ 0xffffffff))) {
        uVar15 = uVar15 + 1;
      }
      auVar46._0_4_ =
           auVar57._0_4_ + param_9 +
           (uint)(iVar42 - ((int)(char)bVar49 >> 7) <
                 CONCAT13(bVar49 & bVar64,
                          CONCAT12(bVar59 & bVar48 & bVar63,
                                   CONCAT11(bVar58 & bVar47 & bVar62,bVar55 & bVar41 & bVar61))));
      auVar46._4_4_ =
           auVar57._4_4_ + param_9 +
           (uint)(iVar42 - (int)((long)auVar44._0_8_ >> 0x3f) <
                 CONCAT13(bVar60 & bVar50 & bVar64,
                          CONCAT12(bVar59 & bVar48 & bVar63,
                                   CONCAT11(bVar58 & bVar47 & bVar62,bVar55 & bVar41 & bVar61))));
      auVar46._8_4_ =
           auVar57._8_4_ + param_9 +
           (uint)(iVar42 - (auVar44._8_4_ >> 0x1f) <
                 CONCAT13(auVar44[0xb] & bVar64,
                          CONCAT12(auVar44[10] & bVar63,
                                   CONCAT11(auVar44[9] & bVar62,auVar44[8] & bVar61))));
      auVar46._12_4_ =
           auVar57._12_4_ + param_9 +
           (uint)(iVar42 - (auVar45._12_4_ >> 0x1f) <
                 CONCAT13(auVar45[0xf] & bVar64,
                          CONCAT12(auVar45[0xe] & bVar63,
                                   CONCAT11(auVar45[0xd] & bVar62,auVar45[0xc] & bVar61))));
      uVar15 = uVar15 & ((int)uVar15 >> 0x1f ^ 0xffffffffU);
      auVar57 = NEON_smax(auVar46,ZEXT816(0),4);
      auVar10._8_8_ = 0xff000000ff;
      auVar10._0_8_ = 0xff000000ff;
      auVar57 = NEON_smin(auVar57,auVar10,4);
      uVar21 = uVar28 & 0xffffffff;
      lVar25 = lVar29 * lVar3 * lVar33;
      if (0xfe < (int)uVar15) {
        uVar15 = 0xff;
      }
      uVar51 = auVar57[0];
      uVar52 = auVar57[4];
      uVar53 = auVar57[8];
      uVar54 = auVar57[0xc];
      local_e8 = 0;
      local_100 = 0;
      uVar43 = CONCAT17(uVar54,CONCAT16(uVar53,CONCAT15(uVar52,CONCAT14(uVar51,CONCAT13(uVar54,
                                                  CONCAT12(uVar53,CONCAT11(uVar52,uVar51)))))));
      uVar28 = uVar28 & 0xfffffffe;
      puVar32 = param_8;
      local_110 = param_5;
      do {
        if (0 < (int)uVar4) {
          if ((int)uVar11 < 1) {
            if (uVar4 < 8) {
              uVar13 = 0;
            }
            else {
              if (uVar4 < 0x10) {
                uVar13 = 0;
              }
              else {
                uVar13 = uVar30;
                puVar27 = puVar32;
                do {
                  uVar13 = uVar13 - 0x10;
                  puVar27[1] = CONCAT17(uVar54,CONCAT16(uVar53,CONCAT15(uVar52,CONCAT14(uVar51,
                                                  CONCAT13(uVar54,CONCAT12(uVar53,CONCAT11(uVar52,
                                                  uVar51)))))));
                  *puVar27 = uVar43;
                  puVar27 = puVar27 + 2;
                } while (uVar13 != 0);
                if (uVar30 == uVar39) goto LAB_00354bf4;
                uVar13 = uVar30;
                if ((uVar4 >> 3 & 1) == 0) goto LAB_00354e20;
              }
              do {
                *(undefined8 *)((long)puVar32 + uVar13) = uVar43;
                uVar13 = uVar13 + 8;
              } while (uVar35 != uVar13);
              uVar13 = uVar35;
              if (uVar35 == uVar39) goto LAB_00354bf4;
            }
LAB_00354e20:
            do {
              *(char *)((long)puVar32 + uVar13) = (char)uVar15;
              uVar13 = uVar13 + 1;
            } while (uVar39 != uVar13);
          }
          else {
            uVar13 = 0;
            lVar16 = param_5;
            lVar17 = local_108;
            lVar36 = local_110;
            do {
              if ((int)uVar12 < 1) {
                iVar38 = 0;
              }
              else {
                uVar26 = 0;
                iVar38 = 0;
                lVar14 = lVar36;
                lVar23 = local_e8;
                lVar22 = lVar17;
                do {
                  if (uVar12 < 2 || lVar33 != 1) {
                    uVar18 = 0;
LAB_00354d68:
                    pbVar19 = (byte *)(lVar16 + lVar33 * (uVar18 + lVar23));
                    lVar40 = uVar21 - uVar18;
                    do {
                      bVar41 = *pbVar19;
                      lVar40 = lVar40 + -1;
                      pbVar19 = pbVar19 + lVar33;
                      iVar38 = iVar38 + (uint)bVar41;
                    } while (lVar40 != 0);
                  }
                  else {
                    lVar40 = 0;
                    iVar37 = 0;
                    uVar18 = uVar28;
                    do {
                      pbVar19 = (byte *)(lVar14 + lVar40);
                      pbVar1 = (byte *)(lVar22 + lVar40);
                      uVar18 = uVar18 - 2;
                      lVar40 = lVar40 + lVar33 * 2;
                      iVar38 = iVar38 + (uint)*pbVar19;
                      iVar37 = iVar37 + (uint)*pbVar1;
                    } while (uVar18 != 0);
                    iVar38 = iVar37 + iVar38;
                    uVar18 = uVar28;
                    if (uVar28 != uVar21) goto LAB_00354d68;
                  }
                  uVar26 = uVar26 + 1;
                  lVar22 = lVar22 + lVar3 * lVar33;
                  lVar14 = lVar14 + lVar3 * lVar33;
                  lVar23 = lVar23 + lVar3;
                } while (uVar26 != uVar11);
              }
              if (iVar6 * iVar38 == iStack_cc) {
                lVar22 = lVar34 * lVar34;
                if (iStack_cc != -0x80000000) goto LAB_00354c78;
                uVar20 = 0x7fffffff;
              }
              else {
                lVar22 = (iVar6 * iVar38) * lVar34;
LAB_00354c78:
                lVar14 = 0x40000000;
                if (lVar22 < 0) {
                  lVar14 = -0x3fffffff;
                }
                uVar26 = lVar14 + lVar22;
                uVar18 = uVar26 + 0x7fffffff;
                if (-1 < (long)uVar26) {
                  uVar18 = uVar26;
                }
                uVar20 = (uint)(uVar18 >> 0x1f);
              }
              uVar24 = ((int)uVar20 >> (uVar2 & 0x1f)) + param_9;
              if (iVar42 - ((int)uVar20 >> 0x1f) < (int)(uVar20 & uVar7)) {
                uVar24 = uVar24 + 1;
              }
              uVar24 = uVar24 & ((int)uVar24 >> 0x1f ^ 0xffffffffU);
              if (0xfe < (int)uVar24) {
                uVar24 = 0xff;
              }
              lVar22 = local_100 * (long)(int)local_c0[1] * (long)(int)local_c0[2] *
                       (long)(int)local_c0[3] + uVar13;
              uVar13 = uVar13 + 1;
              lVar17 = lVar17 + 1;
              lVar36 = lVar36 + 1;
              lVar16 = lVar16 + 1;
              *(char *)((long)param_8 + lVar22) = (char)uVar24;
            } while (uVar13 != uVar39);
          }
        }
LAB_00354bf4:
        puVar32 = (undefined8 *)
                  ((long)puVar32 +
                  (long)(int)local_c0[1] * (long)(int)local_c0[2] * (long)(int)local_c0[3]);
        local_100 = local_100 + 1;
        local_108 = local_108 + lVar25;
        local_110 = local_110 + lVar25;
        local_e8 = local_e8 + lVar29 * lVar3;
      } while (local_100 != uVar8);
    }
    if ((5 < iVar5) && ((void *)CONCAT44(local_c0[1],local_c0[0]) != (void *)0x0)) {
      free((void *)CONCAT44(local_c0[1],local_c0[0]));
    }
    if (*(long *)(lVar9 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

