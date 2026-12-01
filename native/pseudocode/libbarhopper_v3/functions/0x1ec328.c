// rea decompile_all
// name: FUN_001ec328
// address: 0x1ec328
// body: available
// range: 0x1ec328-0x1ec37b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ec328(undefined1 *param_1,long param_2,undefined1 *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  short sVar5;
  short sVar6;
  short sVar7;
  uint3 uVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  puVar9 = param_1 + param_2;
  do {
    iVar2 = param_4 + -0x18;
    uVar10 = NEON_urhadd(CONCAT17(param_1[0x1c],
                                  CONCAT16(param_1[0x18],
                                           CONCAT15(param_1[0x14],
                                                    CONCAT14(param_1[0x10],
                                                             CONCAT13(param_1[0xc],
                                                                      CONCAT12(param_1[8],
                                                                               CONCAT11(param_1[4],
                                                                                        *param_1))))
                                                   ))),
                         CONCAT17(puVar9[0x1c],
                                  CONCAT16(puVar9[0x18],
                                           CONCAT15(puVar9[0x14],
                                                    CONCAT14(puVar9[0x10],
                                                             CONCAT13(puVar9[0xc],
                                                                      CONCAT12(puVar9[8],
                                                                               CONCAT11(puVar9[4],
                                                                                        *puVar9)))))
                                          )),1);
    uVar11 = NEON_urhadd(CONCAT17(param_1[0x1d],
                                  CONCAT16(param_1[0x19],
                                           CONCAT15(param_1[0x15],
                                                    CONCAT14(param_1[0x11],
                                                             CONCAT13(param_1[0xd],
                                                                      CONCAT12(param_1[9],
                                                                               CONCAT11(param_1[5],
                                                                                        param_1[1]))
                                                                     ))))),
                         CONCAT17(puVar9[0x1d],
                                  CONCAT16(puVar9[0x19],
                                           CONCAT15(puVar9[0x15],
                                                    CONCAT14(puVar9[0x11],
                                                             CONCAT13(puVar9[0xd],
                                                                      CONCAT12(puVar9[9],
                                                                               CONCAT11(puVar9[5],
                                                                                        puVar9[1])))
                                                            )))),1);
    uVar12 = NEON_urhadd(CONCAT17(param_1[0x1e],
                                  CONCAT16(param_1[0x1a],
                                           CONCAT15(param_1[0x16],
                                                    CONCAT14(param_1[0x12],
                                                             CONCAT13(param_1[0xe],
                                                                      CONCAT12(param_1[10],
                                                                               CONCAT11(param_1[6],
                                                                                        param_1[2]))
                                                                     ))))),
                         CONCAT17(puVar9[0x1e],
                                  CONCAT16(puVar9[0x1a],
                                           CONCAT15(puVar9[0x16],
                                                    CONCAT14(puVar9[0x12],
                                                             CONCAT13(puVar9[0xe],
                                                                      CONCAT12(puVar9[10],
                                                                               CONCAT11(puVar9[6],
                                                                                        puVar9[2])))
                                                            )))),1);
    uVar13 = NEON_urhadd(CONCAT17(param_1[0x1f],
                                  CONCAT16(param_1[0x1b],
                                           CONCAT15(param_1[0x17],
                                                    CONCAT14(param_1[0x13],
                                                             CONCAT13(param_1[0xf],
                                                                      CONCAT12(param_1[0xb],
                                                                               CONCAT11(param_1[7],
                                                                                        param_1[3]))
                                                                     ))))),
                         CONCAT17(puVar9[0x1f],
                                  CONCAT16(puVar9[0x1b],
                                           CONCAT15(puVar9[0x17],
                                                    CONCAT14(puVar9[0x13],
                                                             CONCAT13(puVar9[0xf],
                                                                      CONCAT12(puVar9[0xb],
                                                                               CONCAT11(puVar9[7],
                                                                                        puVar9[3])))
                                                            )))),1);
    Hint_Prefetch(param_1 + 0x1e0,0,0,0);
    uVar8 = CONCAT12((char)((ulong)uVar10 >> 8),(short)uVar10) & 0xff00ff;
    sVar5 = (ushort)(byte)((ulong)uVar11 >> 8) + (ushort)(byte)(uVar8 >> 0x10) * 3;
    sVar6 = (ushort)(byte)((ulong)uVar11 >> 0x10) + (ushort)(byte)((ulong)uVar10 >> 0x10) * 3;
    sVar7 = (ushort)(byte)((ulong)uVar11 >> 0x18) + (ushort)(byte)((ulong)uVar10 >> 0x18) * 3;
    auVar3[2] = (char)sVar5;
    auVar3._0_2_ = (ushort)(byte)uVar11 + (short)uVar8 * 3;
    auVar3[3] = (char)((ushort)sVar5 >> 8);
    auVar3[4] = (char)sVar6;
    auVar3[5] = (char)((ushort)sVar6 >> 8);
    auVar3[6] = (char)sVar7;
    auVar3[7] = (char)((ushort)sVar7 >> 8);
    auVar3._8_2_ = (ushort)(byte)((ulong)uVar11 >> 0x20) + (ushort)(byte)((ulong)uVar10 >> 0x20) * 3
    ;
    auVar3._10_2_ =
         (ushort)(byte)((ulong)uVar11 >> 0x28) + (ushort)(byte)((ulong)uVar10 >> 0x28) * 3;
    auVar3._12_2_ =
         (ushort)(byte)((ulong)uVar11 >> 0x30) + (ushort)(byte)((ulong)uVar10 >> 0x30) * 3;
    auVar3._14_2_ =
         (ushort)(byte)((ulong)uVar11 >> 0x38) + (ushort)(byte)((ulong)uVar10 >> 0x38) * 3;
    uVar10 = NEON_uqrshrn(auVar3,2,2);
    Hint_Prefetch(puVar9 + 0x1e0,0,0,0);
    uVar11 = NEON_urhadd(uVar11,uVar12,1);
    uVar8 = CONCAT12((char)((ulong)uVar13 >> 8),(short)uVar13) & 0xff00ff;
    sVar5 = (ushort)(byte)((ulong)uVar12 >> 8) + (ushort)(byte)(uVar8 >> 0x10) * 3;
    sVar6 = (ushort)(byte)((ulong)uVar12 >> 0x10) + (ushort)(byte)((ulong)uVar13 >> 0x10) * 3;
    sVar7 = (ushort)(byte)((ulong)uVar12 >> 0x18) + (ushort)(byte)((ulong)uVar13 >> 0x18) * 3;
    auVar4[2] = (char)sVar5;
    auVar4._0_2_ = (ushort)(byte)uVar12 + (short)uVar8 * 3;
    auVar4[3] = (char)((ushort)sVar5 >> 8);
    auVar4[4] = (char)sVar6;
    auVar4[5] = (char)((ushort)sVar6 >> 8);
    auVar4[6] = (char)sVar7;
    auVar4[7] = (char)((ushort)sVar7 >> 8);
    auVar4._8_2_ = (ushort)(byte)((ulong)uVar12 >> 0x20) + (ushort)(byte)((ulong)uVar13 >> 0x20) * 3
    ;
    auVar4._10_2_ =
         (ushort)(byte)((ulong)uVar12 >> 0x28) + (ushort)(byte)((ulong)uVar13 >> 0x28) * 3;
    auVar4._12_2_ =
         (ushort)(byte)((ulong)uVar12 >> 0x30) + (ushort)(byte)((ulong)uVar13 >> 0x30) * 3;
    auVar4._14_2_ =
         (ushort)(byte)((ulong)uVar12 >> 0x38) + (ushort)(byte)((ulong)uVar13 >> 0x38) * 3;
    uVar12 = NEON_uqrshrn(auVar4,2,2);
    *param_3 = (char)uVar10;
    param_3[1] = (char)uVar11;
    param_3[2] = (char)uVar12;
    param_3[3] = (char)((ulong)uVar10 >> 8);
    param_3[4] = (char)((ulong)uVar11 >> 8);
    param_3[5] = (char)((ulong)uVar12 >> 8);
    param_3[6] = (char)((ulong)uVar10 >> 0x10);
    param_3[7] = (char)((ulong)uVar11 >> 0x10);
    param_3[8] = (char)((ulong)uVar12 >> 0x10);
    param_3[9] = (char)((ulong)uVar10 >> 0x18);
    param_3[10] = (char)((ulong)uVar11 >> 0x18);
    param_3[0xb] = (char)((ulong)uVar12 >> 0x18);
    param_3[0xc] = (char)((ulong)uVar10 >> 0x20);
    param_3[0xd] = (char)((ulong)uVar11 >> 0x20);
    param_3[0xe] = (char)((ulong)uVar12 >> 0x20);
    param_3[0xf] = (char)((ulong)uVar10 >> 0x28);
    param_3[0x10] = (char)((ulong)uVar11 >> 0x28);
    param_3[0x11] = (char)((ulong)uVar12 >> 0x28);
    param_3[0x12] = (char)((ulong)uVar10 >> 0x30);
    param_3[0x13] = (char)((ulong)uVar11 >> 0x30);
    param_3[0x14] = (char)((ulong)uVar12 >> 0x30);
    param_3[0x15] = (char)((ulong)uVar10 >> 0x38);
    param_3[0x16] = (char)((ulong)uVar11 >> 0x38);
    param_3[0x17] = (char)((ulong)uVar12 >> 0x38);
    param_3 = param_3 + 0x18;
    bVar1 = 0x17 < param_4;
    param_1 = param_1 + 0x20;
    puVar9 = puVar9 + 0x20;
    param_4 = iVar2;
  } while (iVar2 != 0 && bVar1);
  return;
}

