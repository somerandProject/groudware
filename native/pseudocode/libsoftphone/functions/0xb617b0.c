// rea decompile_all
// name: FUN_00b617b0
// address: 0xb617b0
// body: available
// range: 0xb617b0-0xb61ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b617b0(long param_1,long param_2)

{
  char *pcVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  char *local_290;
  undefined4 local_288;
  char *local_280;
  undefined4 local_278;
  long local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined7 uStack_258;
  undefined1 local_251;
  undefined7 uStack_250;
  long *local_248;
  undefined1 auStack_240 [216];
  void *local_168;
  undefined8 local_160;
  undefined1 auStack_158 [216];
  char *local_80;
  undefined4 local_78;
  void *local_70;
  undefined8 local_68;
  char *local_60;
  undefined4 local_58;
  long *local_50;
  long lStack_48;
  
  local_60 = "RequestFinished";
  local_58 = 0xf;
  FUN_00b5d658(param_1,&local_60);
  if (*(long *)(param_1 + 0x170) == 0) {
    puVar5 = *(undefined8 **)(param_1 + 0x1a0);
    if (puVar5 == (undefined8 *)0x0) {
      return;
    }
    (**(code **)*puVar5)(puVar5,param_2);
    return;
  }
  if (*(int *)(param_2 + 0x46c) != 2) {
    local_70 = (void *)0x0;
    local_68 = 0;
                    /* try { // try from 00b61a04 to 00b61a0f has its CatchHandler @ 00b61d7c */
    FUN_010ebe50(param_2,&local_70);
    local_80 = "Request failed: %{}";
    local_270 = (long)&uStack_268 + 4;
    local_78 = 0x13;
    uStack_268 = 0;
                    /* try { // try from 00b61a30 to 00b61a3b has its CatchHandler @ 00b61d6c */
    FUN_0107eb74(&local_70,&local_270);
                    /* try { // try from 00b61a3c to 00b61a4b has its CatchHandler @ 00b61d68 */
    FUN_00b60634(param_1,&local_80,&local_270);
    FUN_0121c4d4(&local_270);
                    /* try { // try from 00b61a54 to 00b61a5f has its CatchHandler @ 00b61d64 */
    FUN_00929558(&local_168,&local_70);
                    /* try { // try from 00b61a60 to 00b61a6b has its CatchHandler @ 00b61d54 */
    FUN_00b627bc(auStack_158,&local_168);
    if ((int)local_160 != 0) {
      iVar2 = (int)local_160 + -1;
      local_160 = CONCAT44(local_160._4_4_,iVar2);
      FUN_0121c4d4((long)local_168 + (long)iVar2 * 0x30 + 0x20);
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar4 = (long)(int)local_160;
        local_160._4_4_ = (int)((ulong)local_160 >> 0x20);
        local_160 = CONCAT44(local_160._4_4_,(int)(lVar4 + -1));
        FUN_0121c4d4((long)local_168 + (lVar4 + -1) * 0x30 + 0x20);
      }
    }
    if (local_160._4_4_ != 0) {
      memset(local_168,0,(long)local_160._4_4_ * 0x30);
    }
    if (local_168 != (void *)0x0) {
      operator_delete__(local_168);
    }
    plVar3 = *(long **)(param_1 + 0x170);
    uStack_250 = 0;
    local_168 = (void *)0xffffffffffffffff;
    local_248 = (long *)0x0;
    uStack_268 = 0;
    local_270 = 0;
    uStack_258 = 0;
    local_251 = 0;
    uStack_260 = 0;
    local_160 = 0x3fffffff7fffffff;
    if (plVar3 != (long *)0x0) {
                    /* try { // try from 00b61b18 to 00b61b1f has its CatchHandler @ 00b61cb4 */
      local_248 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_270);
    }
                    /* try { // try from 00b61b2c to 00b61b37 has its CatchHandler @ 00b61d3c */
    FUN_00b639d0(auStack_240,auStack_158);
    FUN_0109b820(&local_50);
                    /* try { // try from 00b61b48 to 00b61b4f has its CatchHandler @ 00b61d2c */
    plVar3 = operator_new(0x120);
    *plVar3 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar3 + 1);
    plVar3[8] = 0;
    *plVar3 = (long)&PTR_LAB_013dab40;
    plVar3[4] = 0;
    plVar3[3] = 0;
    plVar3[6] = 0;
    plVar3[5] = 0;
    *(undefined8 *)((long)plVar3 + 0x37) = 0;
    if (local_248 != (long *)0x0) {
                    /* try { // try from 00b61b9c to 00b61ba3 has its CatchHandler @ 00b61cac */
      lVar4 = (**(code **)(*local_248 + 0x10))(local_248,plVar3 + 3);
      plVar3[8] = lVar4;
      local_248 = (long *)0x0;
    }
                    /* try { // try from 00b61bb0 to 00b61bb7 has its CatchHandler @ 00b61cf8 */
    FUN_00b639d0(plVar3 + 9,auStack_240);
    plVar3[2] = lStack_48;
    plVar3[1] = (long)local_50;
                    /* try { // try from 00b61bc4 to 00b61bdb has its CatchHandler @ 00b61cd8 */
    local_50 = plVar3;
    FUN_0130ac14(&local_50,0,0,param_1,0);
    if (local_50 != (long *)0x0) {
      (**(code **)(*local_50 + 8))();
    }
    FUN_00b61e64(auStack_240);
    if (local_248 != (long *)0x0) {
                    /* try { // try from 00b61c08 to 00b61c0f has its CatchHandler @ 00b61ca8 */
      (**(code **)(*local_248 + 0x18))(local_248,&local_270);
    }
    FUN_00b61e64(auStack_158);
    if ((int)local_68 != 0) {
      iVar2 = (int)local_68 + -1;
      local_68 = CONCAT44(local_68._4_4_,iVar2);
      FUN_0121c4d4((long)local_70 + (long)iVar2 * 0x30 + 0x20);
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar4 = (long)(int)local_68;
        local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
        local_68 = CONCAT44(local_68._4_4_,(int)(lVar4 + -1));
        FUN_0121c4d4((long)local_70 + (lVar4 + -1) * 0x30 + 0x20);
      }
    }
    if (local_68._4_4_ != 0) {
      memset(local_70,0,(long)local_68._4_4_ * 0x30);
    }
    if (local_70 == (void *)0x0) {
      return;
    }
    operator_delete__(local_70);
    return;
  }
  local_278 = 0x18;
  local_280 = "Request response %{} %{}";
  FUN_00b61f30(param_1,&local_280,param_2 + 0x398,param_2 + 0x3a8);
  local_270 = *(long *)(param_2 + 0x570);
  uStack_268 = CONCAT44(uStack_268._4_4_,*(undefined4 *)(param_2 + 0x578));
  FUN_0121c414(&local_70,&local_270);
  if (0 < *(int *)(param_2 + 0x3a0)) {
    pcVar1 = "";
    if (*(char **)(param_2 + 0x398) != (char *)0x0) {
      pcVar1 = *(char **)(param_2 + 0x398);
    }
    if ((*pcVar1 == '2') && ((*(uint *)(param_1 + 0x80) & 0xfffffffe) != 2)) goto LAB_00b618a4;
  }
  local_288 = 0x1a;
  local_290 = "Request response body: %{}";
                    /* try { // try from 00b61894 to 00b618a3 has its CatchHandler @ 00b61cd0 */
  FUN_00b60634(param_1,&local_290,&local_70);
LAB_00b618a4:
                    /* try { // try from 00b618ac to 00b618b7 has its CatchHandler @ 00b61e18 */
  FUN_00b62958(auStack_158,*(undefined4 *)(param_1 + 0x78),param_2 + 0x388,&local_70);
  plVar3 = *(long **)(param_1 + 0x170);
  uStack_250 = 0;
  local_248 = (long *)0x0;
  uStack_268 = 0;
  local_270 = 0;
  uStack_258 = 0;
  local_251 = 0;
  uStack_260 = 0;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00b618d8 to 00b618df has its CatchHandler @ 00b61cc8 */
    local_248 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_270);
  }
                    /* try { // try from 00b618ec to 00b618f7 has its CatchHandler @ 00b61df4 */
  FUN_00b639d0(auStack_240,auStack_158);
  FUN_0109b820(&local_50);
                    /* try { // try from 00b61908 to 00b6190f has its CatchHandler @ 00b61de4 */
  plVar3 = operator_new(0x120);
  *plVar3 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar3 + 1);
  plVar3[8] = 0;
  *plVar3 = (long)&PTR_LAB_013dab68;
  plVar3[4] = 0;
  plVar3[3] = 0;
  plVar3[6] = 0;
  plVar3[5] = 0;
  *(undefined8 *)((long)plVar3 + 0x37) = 0;
  if (local_248 != (long *)0x0) {
                    /* try { // try from 00b6195c to 00b61963 has its CatchHandler @ 00b61cc0 */
    lVar4 = (**(code **)(*local_248 + 0x10))(local_248,plVar3 + 3);
    plVar3[8] = lVar4;
    local_248 = (long *)0x0;
  }
                    /* try { // try from 00b61970 to 00b61977 has its CatchHandler @ 00b61db0 */
  FUN_00b639d0(plVar3 + 9,auStack_240);
  plVar3[2] = lStack_48;
  plVar3[1] = (long)local_50;
                    /* try { // try from 00b61984 to 00b6199b has its CatchHandler @ 00b61d90 */
  local_50 = plVar3;
  FUN_0130ac14(&local_50,0,0,param_1,0);
  if (local_50 != (long *)0x0) {
    (**(code **)(*local_50 + 8))();
  }
  FUN_00b61e64(auStack_240);
  if (local_248 != (long *)0x0) {
                    /* try { // try from 00b619c8 to 00b619cf has its CatchHandler @ 00b61cbc */
    (**(code **)(*local_248 + 0x18))(local_248,&local_270);
  }
  FUN_00b61e64(auStack_158);
  FUN_0121c4d4(&local_70);
  return;
}

