// rea decompile_all
// name: FUN_00db0a84
// address: 0xdb0a84
// body: available
// range: 0xdb0a84-0xdb0be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00db0a84(long *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long local_60;
  undefined4 local_58;
  undefined1 auStack_38 [8];
  
  *(undefined2 *)(param_3 + 0x24) = 0;
  lVar2 = param_1[1];
  lVar7 = 0;
  lVar6 = *param_1 + (long)(int)lVar2 * 0x38;
  do {
    lVar6 = lVar6 + -0x38;
    if ((int)lVar2 == lVar7) goto LAB_00db0af4;
    uVar4 = FUN_009fa6cc(lVar6,param_3);
    lVar7 = lVar7 + 1;
  } while ((uVar4 & 1) == 0);
  if ((int)lVar7 == 0) {
LAB_00db0af4:
    FUN_00bb326c(param_1,param_3);
    local_60 = (long)param_1 + 0x3c;
    *(int *)(param_1 + 0xf) = (int)param_1[0xd];
    param_1[0xe] = 0x100000005;
    param_1[6] = 0x800000000;
    local_58 = 0xc;
    FUN_011639b4(&local_60);
    *(undefined4 *)(param_1 + 10) = 0;
    if ((int)param_1[1] != 0) {
      lVar7 = 0;
      uVar4 = 0;
      do {
        FUN_00dba808(param_1 + 9,*param_1 + lVar7,param_1 + 7);
        uVar4 = uVar4 + 1;
        lVar7 = lVar7 + 0x38;
      } while (uVar4 != *(uint *)(param_1 + 1));
    }
    FUN_00dba550(param_1 + 2,param_2);
    FUN_00d2d528(auStack_38);
                    /* try { // try from 00db0b94 to 00db0baf has its CatchHandler @ 00db0be8 */
    FUN_0121f360(&local_60,0);
    FUN_01181944(auStack_38,&local_60);
    iVar3 = FUN_0121f0f4();
    iVar1 = 0;
    if (iVar3 != 0) {
      iVar1 = 60000 / iVar3;
    }
    *(int *)(param_1 + 0x10) = iVar1;
    FUN_00d2e16c(auStack_38);
    uVar5 = 1;
    *(undefined4 *)((long)param_1 + 0x7c) = 0;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

