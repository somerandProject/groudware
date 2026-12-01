// rea decompile_all
// name: FUN_0092e020
// address: 0x92e020
// body: available
// range: 0x92e020-0x92e2f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0092e020(long *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  void *local_60;
  undefined8 local_58;
  void *local_50;
  int local_48;
  int local_44;
  
  iVar1 = (**(code **)(*param_1 + 0xa0))();
  local_60 = (void *)0x0;
  local_58 = 0;
  if (iVar1 == 0xb) {
                    /* try { // try from 0092e064 to 0092e073 has its CatchHandler @ 0092e2f8 */
    (**(code **)(*param_1 + 0xa8))(&local_50,param_1,&local_60);
    FUN_00931ae4(&local_60,&local_50);
    if (local_48 != 0) {
      iVar2 = local_48 + -1;
      local_48 = iVar2;
      FUN_0121c4d4((long)local_50 + (long)iVar2 * 0x30 + 0x20);
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar4 = (long)local_48;
        local_48 = (int)(lVar4 + -1);
        FUN_0121c4d4((long)local_50 + (lVar4 + -1) * 0x30 + 0x20);
      }
    }
    if (local_44 != 0) {
      memset(local_50,0,(long)local_44 * 0x30);
    }
    if (local_50 != (void *)0x0) {
      operator_delete__(local_50);
    }
  }
                    /* try { // try from 0092e0fc to 0092e10f has its CatchHandler @ 0092e300 */
  FUN_0092d91c(param_1,*(undefined4 *)((long)param_1 + 0x52c),iVar1,&local_60,param_2);
  *(int *)((long)param_1 + 0x52c) = iVar1;
                    /* try { // try from 0092e11c to 0092e123 has its CatchHandler @ 0092e304 */
  lVar4 = (**(code **)(*param_1 + 0x208))(param_1);
  if ((iVar1 == 10) && (lVar4 == 0x100000001)) {
                    /* try { // try from 0092e14c to 0092e163 has its CatchHandler @ 0092e2fc */
    plVar3 = (long *)FUN_0090b4f0(DAT_014693a0 + 0x358,param_1 + 1);
    if ((*plVar3 != 0) && (*(char *)(*plVar3 + 0x18) == '\0')) {
      FUN_00928984();
    }
  }
  if (iVar1 == 10) {
    *(undefined1 *)((long)param_1 + 0x52a) = 1;
  }
                    /* try { // try from 0092e174 to 0092e267 has its CatchHandler @ 0092e304 */
  FUN_00903204(param_1);
  FUN_0090382c(param_1,param_2);
  lVar4 = param_1[0xd];
  if ((((int)lVar4 != 0) && (iVar2 = FUN_012372a8(), iVar1 - 7U < 0xfffffffd)) &&
     ((int)lVar4 <= iVar2)) {
    FUN_0090448c(param_1);
  }
  lVar4 = param_1[0xa2];
  if (lVar4 != 0) {
    lVar5 = param_1[0xa3];
    FUN_0121cbc8(lVar5,lVar4 + 0x248,0,0x7fffffff);
    FUN_0121cbc8(lVar5 + 0x10,lVar4 + 600,0,0x7fffffff);
    FUN_0121cbc8(lVar5 + 0x20,lVar4 + 0x268,0,0x7fffffff);
    local_50 = *(void **)(lVar4 + 0x278);
    local_48 = *(undefined4 *)(lVar4 + 0x280);
    FUN_00931744(lVar5 + 0x30,&local_50);
    FUN_0121cbc8(lVar5 + 0x40,lVar4 + 0x288,0,0x7fffffff);
    FUN_0121cbc8(lVar5 + 0x50,lVar4 + 0x298,0,0x7fffffff);
    local_50 = *(void **)(lVar4 + 0x2a8);
    local_48 = *(int *)(lVar4 + 0x2b0);
    FUN_00931744(lVar5 + 0x60,&local_50);
  }
  (**(code **)(*param_1 + 0x2a0))(param_1);
  if ((int)local_58 != 0) {
    iVar1 = (int)local_58 + -1;
    local_58 = CONCAT44(local_58._4_4_,iVar1);
    FUN_0121c4d4((long)local_60 + (long)iVar1 * 0x30 + 0x20);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_58;
      local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
      local_58 = CONCAT44(local_58._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((long)local_60 + (lVar4 + -1) * 0x30 + 0x20);
    }
  }
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ * 0x30);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  return;
}

