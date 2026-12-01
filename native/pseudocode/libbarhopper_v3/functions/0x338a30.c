// rea decompile_all
// name: FUN_00338a30
// address: 0x338a30
// body: available
// range: 0x338a30-0x339017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00338a30(long param_1,int *param_2,long param_3,int *param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 auVar32 [16];
  int *piVar33;
  int *piVar34;
  bool bVar35;
  undefined1 *puVar36;
  int *piVar37;
  int iVar38;
  uint uVar39;
  long lVar40;
  char *pcVar41;
  int iVar42;
  ulong uVar43;
  int *piVar44;
  undefined8 *puVar45;
  char *pcVar46;
  char *pcVar47;
  int *piVar48;
  long lVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  long lVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  int local_4e0;
  int iStack_4dc;
  int local_48c;
  int local_484;
  int local_460 [8];
  undefined8 local_440 [124];
  
  iVar13 = *param_2;
  piVar44 = *(int **)(param_2 + 2);
  piVar48 = *(int **)(param_4 + 2);
  piVar37 = piVar44 + 1;
  if (iVar13 < 6) {
    piVar37 = param_2 + 3;
  }
  piVar5 = piVar48 + 2;
  piVar33 = piVar48 + 3;
  piVar34 = piVar48 + 1;
  if (*param_4 < 6) {
    piVar5 = param_4 + 4;
    piVar33 = param_4 + 5;
    piVar48 = param_4 + 2;
    piVar34 = param_4 + 3;
  }
  piVar6 = piVar44;
  if (iVar13 < 6) {
    piVar6 = param_2 + 2;
  }
  piVar7 = piVar44 + 3;
  if (iVar13 < 6) {
    piVar7 = param_2 + 5;
  }
  piVar44 = piVar44 + 2;
  if (iVar13 < 6) {
    piVar44 = param_2 + 4;
  }
  iVar13 = *piVar48;
  if (*piVar6 <= *piVar48) {
    iVar13 = *piVar6;
  }
  iVar4 = *piVar33;
  if (*piVar7 <= *piVar33) {
    iVar4 = *piVar7;
  }
  if (iVar13 < 1) {
    bVar35 = false;
  }
  else {
    iVar8 = *piVar37;
    iVar14 = *piVar44;
    lVar49 = (long)iVar4;
    local_48c = 0;
    iVar9 = *piVar34;
    iVar10 = *piVar5;
    iVar11 = *(int *)(param_1 + 0xc);
    iVar12 = *(int *)(param_1 + 0x10);
    bVar35 = true;
    do {
      if (0 < iVar4) {
        lVar54 = 0;
        iVar38 = iVar4;
        do {
          iVar29 = iVar38 + -0x100;
          if (0xff < iVar38) {
            iVar38 = 0x100;
          }
          iVar53 = (int)lVar54;
          uVar39 = iVar4 - iVar53;
          if (0xff < (int)uVar39) {
            uVar39 = 0x100;
          }
          if (0 < iVar9) {
            local_4e0 = 0;
            iStack_4dc = 0;
            iVar27 = uVar39 - 8;
            local_484 = 0;
            do {
              if (0 < iVar10) {
                iVar50 = 0;
                do {
                  iVar42 = (int)*(short *)(param_1 + 4);
                  iVar51 = local_484 * iVar11 - iVar42;
                  iVar15 = iVar50 * iVar12 - (int)*(short *)(param_1 + 2);
                  iVar28 = iVar8 - iVar51;
                  iVar52 = iVar14 - iVar15;
                  if (*(int *)(param_1 + 0x18) <= iVar14 - iVar15) {
                    iVar52 = *(int *)(param_1 + 0x18);
                  }
                  uVar2 = -iVar51 & iVar51 >> 0x1f;
                  uVar3 = -iVar15 & iVar15 >> 0x1f;
                  if (*(int *)(param_1 + 0x14) <= iVar28) {
                    iVar28 = *(int *)(param_1 + 0x14);
                  }
                  iVar16 = (iVar28 - uVar2) * (iVar52 - uVar3);
                  if (iVar16 == 0) goto LAB_00338ff0;
                  memset(local_460,0,
                         -(ulong)(uVar39 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar39 << 2);
                  if ((int)uVar2 < iVar28) {
                    lVar40 = (long)(int)(local_4e0 +
                                         (iStack_4dc - iVar42 &
                                         (iStack_4dc - iVar42 >> 0x1f ^ 0xffffffffU)) + iVar42);
                    do {
                      if ((int)uVar3 < iVar52) {
                        pcVar41 = (char *)(param_3 + lVar54 +
                                           (iVar15 + (iVar51 + local_48c * iVar8) * iVar14) * lVar49
                                          + ((long)(int)uVar3 + lVar40 * iVar14) * lVar49);
                        uVar2 = uVar3;
                        do {
                          if ((int)uVar39 < 0x10) {
                            uVar43 = 0;
                            pcVar47 = pcVar41;
                            if (-1 < iVar27) goto LAB_00338d8c;
                          }
                          else {
                            uVar43 = 0;
                            puVar45 = local_440;
                            do {
                              uVar56 = *(undefined8 *)(pcVar41 + uVar43 + 8);
                              uVar55 = *(undefined8 *)(pcVar41 + uVar43);
                              uVar43 = uVar43 + 0x10;
                              iVar42 = (int)((ulong)puVar45[-2] >> 0x20) +
                                       (int)(short)(char)((ulong)uVar55 >> 0x28);
                              iVar25 = (int)((ulong)puVar45[-1] >> 0x20) +
                                       (int)(short)(char)((ulong)uVar55 >> 0x38);
                              puVar45[-3] = CONCAT44((int)((ulong)puVar45[-3] >> 0x20) +
                                                     (int)(short)(char)((ulong)uVar55 >> 0x18),
                                                     (int)puVar45[-3] +
                                                     (int)(short)(char)((ulong)uVar55 >> 0x10));
                              puVar45[-4] = CONCAT44((int)((ulong)puVar45[-4] >> 0x20) +
                                                     (int)(short)(char)((ulong)uVar55 >> 8),
                                                     (int)puVar45[-4] + (int)(short)(char)uVar55);
                              puVar45[-1] = CONCAT26((short)((uint)iVar25 >> 0x10),
                                                     CONCAT24((short)iVar25,
                                                              (int)puVar45[-1] +
                                                              (int)(short)(char)((ulong)uVar55 >>
                                                                                0x30)));
                              puVar45[-2] = CONCAT26((short)((uint)iVar42 >> 0x10),
                                                     CONCAT24((short)iVar42,
                                                              (int)puVar45[-2] +
                                                              (int)(short)(char)((ulong)uVar55 >>
                                                                                0x20)));
                              puVar45[1] = CONCAT44((int)((ulong)puVar45[1] >> 0x20) +
                                                    (int)(short)(char)((ulong)uVar56 >> 0x18),
                                                    (int)puVar45[1] +
                                                    (int)(short)(char)((ulong)uVar56 >> 0x10));
                              *puVar45 = CONCAT44((int)((ulong)*puVar45 >> 0x20) +
                                                  (int)(short)(char)((ulong)uVar56 >> 8),
                                                  (int)*puVar45 + (int)(short)(char)uVar56);
                              puVar45[3] = CONCAT44((int)((ulong)puVar45[3] >> 0x20) +
                                                    (int)(short)(char)((ulong)uVar56 >> 0x38),
                                                    (int)puVar45[3] +
                                                    (int)(short)(char)((ulong)uVar56 >> 0x30));
                              puVar45[2] = CONCAT44((int)((ulong)puVar45[2] >> 0x20) +
                                                    (int)(short)(char)((ulong)uVar56 >> 0x28),
                                                    (int)puVar45[2] +
                                                    (int)(short)(char)((ulong)uVar56 >> 0x20));
                              puVar45 = puVar45 + 8;
                            } while ((long)uVar43 <= (long)(int)(uVar39 - 0x10));
                            pcVar47 = pcVar41 + uVar43;
                            if ((int)uVar43 <= iVar27) {
LAB_00338d8c:
                              piVar37 = local_460 + 4 + (uVar43 & 0xffffffff);
                              pcVar46 = pcVar47;
                              do {
                                uVar55 = *(undefined8 *)pcVar46;
                                uVar1 = (int)uVar43 + 8;
                                uVar43 = (ulong)uVar1;
                                *(ulong *)(piVar37 + -2) =
                                     CONCAT44((int)((ulong)*(undefined8 *)(piVar37 + -2) >> 0x20) +
                                              (int)(short)(char)((ulong)uVar55 >> 0x18),
                                              (int)*(undefined8 *)(piVar37 + -2) +
                                              (int)(short)(char)((ulong)uVar55 >> 0x10));
                                *(ulong *)(piVar37 + -4) =
                                     CONCAT44((int)((ulong)*(undefined8 *)(piVar37 + -4) >> 0x20) +
                                              (int)(short)(char)((ulong)uVar55 >> 8),
                                              (int)*(undefined8 *)(piVar37 + -4) +
                                              (int)(short)(char)uVar55);
                                *(ulong *)(piVar37 + 2) =
                                     CONCAT44((int)((ulong)*(undefined8 *)(piVar37 + 2) >> 0x20) +
                                              (int)(short)(char)((ulong)uVar55 >> 0x38),
                                              (int)*(undefined8 *)(piVar37 + 2) +
                                              (int)(short)(char)((ulong)uVar55 >> 0x30));
                                *(ulong *)piVar37 =
                                     CONCAT44((int)((ulong)*(undefined8 *)piVar37 >> 0x20) +
                                              (int)(short)(char)((ulong)uVar55 >> 0x28),
                                              (int)*(undefined8 *)piVar37 +
                                              (int)(short)(char)((ulong)uVar55 >> 0x20));
                                piVar37 = piVar37 + 8;
                                pcVar47 = pcVar46 + 8;
                                pcVar46 = pcVar46 + 8;
                              } while ((int)uVar1 <= iVar27);
                            }
                          }
                          if ((int)uVar43 < (int)uVar39) {
                            piVar37 = local_460 + (uVar43 & 0xffffffff);
                            do {
                              uVar1 = (int)uVar43 + 1;
                              uVar43 = (ulong)uVar1;
                              *piVar37 = *piVar37 + (int)*pcVar47;
                              pcVar47 = pcVar47 + 1;
                              piVar37 = piVar37 + 1;
                            } while ((int)uVar1 < (int)uVar39);
                          }
                          uVar2 = uVar2 + 1;
                          pcVar41 = pcVar41 + lVar49;
                        } while ((int)uVar2 < iVar52);
                      }
                      lVar40 = lVar40 + 1;
                    } while (lVar40 < iVar28);
                  }
                  iVar15 = local_484 + local_48c * param_4[3];
                  iVar52 = param_4[4];
                  iVar28 = param_4[5];
                  if ((int)uVar39 < 8) {
                    uVar43 = 0;
                  }
                  else {
                    uVar43 = 0;
                    piVar37 = local_460 + 4;
                    do {
                      uVar30 = *(undefined1 *)(param_1 + 0x20);
                      uVar31 = *(undefined1 *)(param_1 + 0x1c);
                      iVar51 = -2;
                      if (0 < piVar37[-4]) {
                        iVar51 = 2;
                      }
                      iVar42 = 0;
                      if (iVar51 != 0) {
                        iVar42 = iVar16 / iVar51;
                      }
                      iVar51 = -2;
                      if (0 < piVar37[-3]) {
                        iVar51 = 2;
                      }
                      iVar25 = 0;
                      if (iVar51 != 0) {
                        iVar25 = iVar16 / iVar51;
                      }
                      iVar51 = -2;
                      if (0 < piVar37[-2]) {
                        iVar51 = 2;
                      }
                      iVar26 = 0;
                      if (iVar51 != 0) {
                        iVar26 = iVar16 / iVar51;
                      }
                      uVar17 = 0;
                      if (iVar16 != 0) {
                        uVar17 = (undefined2)((piVar37[-4] + iVar42) / iVar16);
                      }
                      iVar51 = -2;
                      if (0 < piVar37[-1]) {
                        iVar51 = 2;
                      }
                      uVar18 = 0;
                      if (iVar16 != 0) {
                        uVar18 = (undefined2)((piVar37[-3] + iVar25) / iVar16);
                      }
                      iVar42 = 0;
                      if (iVar51 != 0) {
                        iVar42 = iVar16 / iVar51;
                      }
                      iVar51 = -2;
                      if (0 < *piVar37) {
                        iVar51 = 2;
                      }
                      uVar19 = 0;
                      if (iVar16 != 0) {
                        uVar19 = (undefined2)((piVar37[-2] + iVar26) / iVar16);
                      }
                      iVar25 = 0;
                      if (iVar51 != 0) {
                        iVar25 = iVar16 / iVar51;
                      }
                      iVar51 = -2;
                      if (0 < piVar37[1]) {
                        iVar51 = 2;
                      }
                      uVar20 = 0;
                      if (iVar16 != 0) {
                        uVar20 = (undefined2)((piVar37[-1] + iVar42) / iVar16);
                      }
                      iVar42 = 0;
                      if (iVar51 != 0) {
                        iVar42 = iVar16 / iVar51;
                      }
                      iVar51 = -2;
                      if (0 < piVar37[2]) {
                        iVar51 = 2;
                      }
                      uVar21 = 0;
                      if (iVar16 != 0) {
                        uVar21 = (undefined2)((*piVar37 + iVar25) / iVar16);
                      }
                      iVar25 = 0;
                      if (iVar51 != 0) {
                        iVar25 = iVar16 / iVar51;
                      }
                      iVar51 = -2;
                      if (0 < piVar37[3]) {
                        iVar51 = 2;
                      }
                      uVar22 = 0;
                      if (iVar16 != 0) {
                        uVar22 = (undefined2)((piVar37[1] + iVar42) / iVar16);
                      }
                      iVar42 = 0;
                      if (iVar51 != 0) {
                        iVar42 = iVar16 / iVar51;
                      }
                      uVar23 = 0;
                      if (iVar16 != 0) {
                        uVar23 = (undefined2)((piVar37[2] + iVar25) / iVar16);
                      }
                      uVar24 = 0;
                      if (iVar16 != 0) {
                        uVar24 = (undefined2)((piVar37[3] + iVar42) / iVar16);
                      }
                      auVar32._2_2_ = uVar18;
                      auVar32._0_2_ = uVar17;
                      auVar32._4_2_ = uVar19;
                      auVar32._6_2_ = uVar20;
                      auVar32._8_2_ = uVar21;
                      auVar32._10_2_ = uVar22;
                      auVar32._12_2_ = uVar23;
                      auVar32._14_2_ = uVar24;
                      uVar55 = NEON_sqxtn(CONCAT26(uVar20,CONCAT24(uVar19,CONCAT22(uVar18,uVar17))),
                                          auVar32,2);
                      uVar55 = NEON_smin(uVar55,CONCAT17(uVar30,CONCAT16(uVar30,CONCAT15(uVar30,
                                                  CONCAT14(uVar30,CONCAT13(uVar30,CONCAT12(uVar30,
                                                  CONCAT11(uVar30,uVar30))))))),1);
                      uVar55 = NEON_smax(uVar55,CONCAT17(uVar31,CONCAT16(uVar31,CONCAT15(uVar31,
                                                  CONCAT14(uVar31,CONCAT13(uVar31,CONCAT12(uVar31,
                                                  CONCAT11(uVar31,uVar31))))))),1);
                      *(undefined8 *)
                       (param_5 + (iVar53 + iVar28 * (iVar50 + iVar52 * iVar15)) + uVar43) = uVar55;
                      uVar43 = uVar43 + 8;
                      piVar37 = piVar37 + 8;
                    } while ((long)uVar43 <= (long)iVar27);
                  }
                  if ((int)uVar43 < (int)uVar39) {
                    iVar51 = iVar38 - (int)uVar43;
                    puVar36 = (undefined1 *)
                              (param_5 +
                              (uVar43 & 0xffffffff) +
                              (long)(iVar53 + iVar28 * (iVar50 + iVar52 * iVar15)));
                    piVar37 = local_460 + (uVar43 & 0xffffffff);
                    do {
                      iVar52 = -2;
                      if (0 < *piVar37) {
                        iVar52 = 2;
                      }
                      iVar28 = 0;
                      if (iVar52 != 0) {
                        iVar28 = iVar16 / iVar52;
                      }
                      iVar52 = 0;
                      if (iVar16 != 0) {
                        iVar52 = (*piVar37 + iVar28) / iVar16;
                      }
                      iVar28 = (int)*(short *)(param_1 + 0x1c);
                      if (*(short *)(param_1 + 0x1c) <= (short)iVar52) {
                        iVar28 = iVar52;
                      }
                      iVar52 = *(int *)(param_1 + 0x20);
                      if ((short)iVar28 <= (short)*(int *)(param_1 + 0x20)) {
                        iVar52 = iVar28;
                      }
                      iVar51 = iVar51 + -1;
                      *puVar36 = (char)iVar52;
                      puVar36 = puVar36 + 1;
                      piVar37 = piVar37 + 1;
                    } while (iVar51 != 0);
                  }
                  iVar50 = iVar50 + 1;
                } while (iVar50 != iVar10);
              }
              local_4e0 = local_4e0 - iVar11;
              local_484 = local_484 + 1;
              iStack_4dc = iStack_4dc + iVar11;
            } while (local_484 != iVar9);
          }
          lVar54 = lVar54 + 0x100;
          iVar38 = iVar29;
        } while ((int)lVar54 < iVar4);
      }
      local_48c = local_48c + 1;
      bVar35 = local_48c < iVar13;
    } while (local_48c != iVar13);
  }
LAB_00338ff0:
  return ~bVar35 & 1;
}

