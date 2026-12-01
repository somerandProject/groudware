// rea decompile_all
// name: FUN_011a31b8
// address: 0x11a31b8
// body: available
// range: 0x11a31b8-0x11a3343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011a31b8(undefined8 *param_1,ulong *param_2,ulong *param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  void *pvVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  void *local_60;
  undefined8 local_58;
  ulong local_50;
  ulong uStack_48;
  
  local_60 = (void *)0x0;
  local_58 = 0;
  if (((((int)param_2[1] < 2) || (uVar3 = FUN_0104a4d4(param_2,0,2), 0xfffc < uVar3 - 2)) ||
      ((uVar3 & 1) != 0)) || (iVar1 = (int)param_2[1] + -2, iVar1 < (int)uVar3)) {
    uVar6 = 0;
  }
  else {
    uVar3 = uVar3 >> 1;
    uVar7 = (ulong)uVar3;
    *(int *)(param_2 + 1) = iVar1;
    *param_2 = *param_2 + 2;
                    /* try { // try from 011a3234 to 011a323f has its CatchHandler @ 011a3344 */
    FUN_011a335c(&local_60,uVar7);
    iVar1 = (int)local_58;
    lVar5 = (long)(int)local_58;
    local_58 = CONCAT44(local_58._4_4_,uVar3);
    local_50 = local_50 & 0xffffffffffff0000;
    FUN_00d91dd0((void *)((long)local_60 + lVar5 * 2),&local_50,uVar3 - iVar1);
    lVar5 = 0;
    do {
      uVar7 = uVar7 - 1;
      uStack_48 = param_2[1];
      local_50 = *param_2;
                    /* try { // try from 011a3278 to 011a3283 has its CatchHandler @ 011a3348 */
      bVar2 = FUN_0119b218((long)local_60 + lVar5,&local_50,param_2);
      lVar5 = lVar5 + 2;
    } while ((bVar2 & uVar7 != 0) != 0);
    if ((bVar2 & 1) == 0) {
      uVar6 = 0;
      uVar7 = (ulong)local_58._4_4_;
      uVar3 = local_58._4_4_;
    }
    else {
      pvVar4 = (void *)*param_1;
      uVar3 = *(uint *)((long)param_1 + 0xc);
      *param_1 = local_60;
      param_1[1] = local_58;
      uVar7 = (ulong)uVar3;
      local_60 = pvVar4;
      if (param_3 == (ulong *)0x0) {
        uVar6 = 1;
      }
      else {
        *(int *)(param_3 + 1) = (int)param_2[1];
        uVar6 = 1;
        *param_3 = *param_2;
      }
    }
    local_58 = uVar7 << 0x20;
    if (uVar3 != 0) {
      memset(local_60,0,(long)(int)(uVar3 << 1));
    }
    if (local_60 != (void *)0x0) {
      operator_delete__(local_60);
    }
  }
  return uVar6;
}

