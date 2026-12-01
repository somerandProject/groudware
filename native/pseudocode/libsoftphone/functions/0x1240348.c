// rea decompile_all
// name: FUN_01240348
// address: 0x1240348
// body: available
// range: 0x1240348-0x124043f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x124043c to 0x123ebcc FUN_0123ebcc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01240348(undefined8 *param_1,undefined8 *param_2,long param_3,long param_4)

{
  short sVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  lVar3 = 0;
  do {
    sVar1 = *(short *)(param_3 + lVar3);
    uVar4 = *param_1;
    uVar5 = param_1[1];
    uVar6 = param_1[2];
    uVar7 = param_1[3];
    iVar2 = 0x8000 - sVar1;
    uVar8 = *param_2;
    uVar10 = param_2[1];
    uVar11 = param_2[2];
    uVar9 = param_2[3];
    local_60 = CONCAT26((short)(iVar2 * (short)((ulong)uVar4 >> 0x30) +
                                (int)sVar1 * (int)(short)((ulong)uVar8 >> 0x30) + 0x4000U >> 0xf),
                        CONCAT24((short)(iVar2 * (short)((ulong)uVar4 >> 0x20) +
                                         (int)sVar1 * (int)(short)((ulong)uVar8 >> 0x20) + 0x4000U
                                        >> 0xf),
                                 CONCAT22((short)(iVar2 * (short)((ulong)uVar4 >> 0x10) +
                                                  (int)sVar1 * (int)(short)((ulong)uVar8 >> 0x10) +
                                                  0x4000U >> 0xf),
                                          (short)(iVar2 * (short)uVar4 +
                                                  (int)sVar1 * (int)(short)uVar8 + 0x4000U >> 0xf)))
                       );
    uStack_58 = CONCAT26((short)(iVar2 * (short)((ulong)uVar5 >> 0x30) +
                                 (int)sVar1 * (int)(short)((ulong)uVar10 >> 0x30) + 0x4000U >> 0xf),
                         CONCAT24((short)(iVar2 * (short)((ulong)uVar5 >> 0x20) +
                                          (int)sVar1 * (int)(short)((ulong)uVar10 >> 0x20) + 0x4000U
                                         >> 0xf),
                                  CONCAT22((short)(iVar2 * (short)((ulong)uVar5 >> 0x10) +
                                                   (int)sVar1 * (int)(short)((ulong)uVar10 >> 0x10)
                                                   + 0x4000U >> 0xf),
                                           (short)(iVar2 * (short)uVar5 +
                                                   (int)sVar1 * (int)(short)uVar10 + 0x4000U >> 0xf)
                                          )));
    local_50 = CONCAT26((short)(iVar2 * (short)((ulong)uVar6 >> 0x30) +
                                (int)sVar1 * (int)(short)((ulong)uVar11 >> 0x30) + 0x4000U >> 0xf),
                        CONCAT24((short)(iVar2 * (short)((ulong)uVar6 >> 0x20) +
                                         (int)sVar1 * (int)(short)((ulong)uVar11 >> 0x20) + 0x4000U
                                        >> 0xf),
                                 CONCAT22((short)(iVar2 * (short)((ulong)uVar6 >> 0x10) +
                                                  (int)sVar1 * (int)(short)((ulong)uVar11 >> 0x10) +
                                                  0x4000U >> 0xf),
                                          (short)(iVar2 * (short)uVar6 +
                                                  (int)sVar1 * (int)(short)uVar11 + 0x4000U >> 0xf))
                                ));
    uStack_48 = CONCAT26((short)(iVar2 * (short)((ulong)uVar7 >> 0x30) +
                                 (int)sVar1 * (int)(short)((ulong)uVar9 >> 0x30) + 0x4000U >> 0xf),
                         CONCAT24((short)(iVar2 * (short)((ulong)uVar7 >> 0x20) +
                                          (int)sVar1 * (int)(short)((ulong)uVar9 >> 0x20) + 0x4000U
                                         >> 0xf),
                                  CONCAT22((short)(iVar2 * (short)((ulong)uVar7 >> 0x10) +
                                                   (int)sVar1 * (int)(short)((ulong)uVar9 >> 0x10) +
                                                   0x4000U >> 0xf),
                                           (short)(iVar2 * (short)uVar7 +
                                                   (int)sVar1 * (int)(short)uVar9 + 0x4000U >> 0xf))
                                 ));
    FUN_0123ebcc(&local_60,param_4,0,0x10);
    param_4 = param_4 + 0x22;
    lVar3 = lVar3 + 2;
  } while (lVar3 != 6);
  FUN_0123ebcc(param_2,param_4,0,0x10);
  return;
}

