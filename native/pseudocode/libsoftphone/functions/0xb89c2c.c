// rea decompile_all
// name: FUN_00b89c2c
// address: 0xb89c2c
// body: available
// range: 0xb89c2c-0xb89f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb89f24 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb89f38 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b89c2c(undefined8 *param_1,undefined8 param_2,int *param_3,long param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  char *local_a0;
  int local_98;
  undefined4 uStack_94;
  undefined1 *puStack_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  char *local_80;
  undefined4 local_78;
  long local_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined4 local_58;
  
  if (*param_3 != 3) {
    *(undefined8 *)((long)param_1 + 0x1f) = 0;
    *(undefined1 *)((long)param_1 + 0x27) = 1;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    return;
  }
  local_a0 = *(char **)(param_3 + 2);
  local_70 = 0;
  local_68 = 0;
                    /* try { // try from 00b89c70 to 00b89c7b has its CatchHandler @ 00b89f90 */
  local_98 = param_3[4];
  FUN_0076ca50(&local_70,&local_a0);
  local_98 = 0x19;
  local_a0 = "messagingNotificationType";
                    /* try { // try from 00b89c90 to 00b89c9b has its CatchHandler @ 00b89f7c */
  iVar1 = FUN_0070c664(&local_70,&local_a0);
  lVar3 = local_70 + (long)iVar1 * 0x28;
  if ((iVar1 != (int)local_68) && (*(int *)(lVar3 + 0x10) == 1)) {
    local_98 = 0x10;
    local_a0 = "notificationBody";
                    /* try { // try from 00b89ce0 to 00b89ceb has its CatchHandler @ 00b89f78 */
    iVar1 = FUN_0070c664(&local_70,&local_a0);
    lVar4 = local_70 + (long)iVar1 * 0x28;
    if ((iVar1 != (int)local_68) && (lVar5 = lVar4 + 0x18, *(int *)(lVar4 + 0x10) == 3)) {
      if ((*(char *)(param_4 + 0x9f) == '\0') &&
         (uVar7 = param_4 + 7U & 0xfffffffffffffff8, *(char *)(uVar7 + 0x47) == '\0')) {
        _local_98 = CONCAT44(uStack_94,4);
        local_a0 = "text";
                    /* try { // try from 00b89d4c to 00b89d57 has its CatchHandler @ 00b89f5c */
        iVar1 = FUN_0070c664(lVar5,&local_a0);
        if (iVar1 != *(int *)(lVar4 + 0x20)) {
          local_60 = &DAT_002b0edb;
          local_58 = 4;
                    /* try { // try from 00b89d70 to 00b89d7b has its CatchHandler @ 00b89f58 */
          iVar1 = FUN_0070c664(lVar5,&local_60);
          if (iVar1 == *(int *)(lVar4 + 0x20)) {
            local_a0 = (char *)((ulong)local_a0 & 0xffffffff00000000);
                    /* try { // try from 00b89d8c to 00b89d9b has its CatchHandler @ 00b89f40 */
            FUN_008bee48(lVar5,&local_60,&local_a0);
                    /* try { // try from 00b89d9c to 00b89da3 has its CatchHandler @ 00b89f3c */
            FUN_01096c14(&local_a0);
                    /* try { // try from 00b89da4 to 00b89daf has its CatchHandler @ 00b89f58 */
            iVar1 = FUN_0070c664(lVar5,&local_60);
            piVar6 = (int *)0x0;
            if (iVar1 != *(int *)(lVar4 + 0x20)) {
              piVar6 = (int *)(*(long *)(lVar4 + 0x18) + (long)iVar1 * 0x28 + 0x10);
            }
          }
          else {
            piVar6 = (int *)(*(long *)(lVar4 + 0x18) + (long)iVar1 * 0x28 + 0x10);
          }
          if (*piVar6 == 1) {
                    /* try { // try from 00b89e40 to 00b89e8f has its CatchHandler @ 00b89f54 */
            uVar2 = FUN_00b83144(piVar6);
            local_78 = 0x18;
            local_80 = "TO_BE_FILLED_BY_HOST_APP";
            iVar1 = FUN_0121d8d4(uVar2,&local_80,0);
            if (iVar1 != 0x7fffffff) {
              if (*(char *)(param_4 + 0x9f) != '\0') {
                    /* try { // try from 00b89f14 to 00b89f3b has its CatchHandler @ 00b89f54 */
                    /* WARNING: Subroutine does not return */
                FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x950000002e);
              }
              if (*(char *)(uVar7 + 0x47) != '\0') {
                    /* WARNING: Subroutine does not return */
                FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0xa30000002e);
              }
              FUN_00b8a01c(piVar6,uVar7 + 0x30);
            }
          }
        }
      }
      local_88 = 0;
      puStack_90 = local_84;
      local_84[0] = 0;
      local_a0 = (char *)0x0;
      local_98 = 0;
      uStack_94 = 0;
      local_60 = *(undefined1 **)(lVar4 + 0x18);
      local_58 = *(undefined4 *)(lVar4 + 0x20);
                    /* try { // try from 00b89ebc to 00b89eff has its CatchHandler @ 00b89f60 */
      FUN_00676408(&local_a0,&local_60);
      FUN_0121cbc8(&puStack_90,lVar3 + 0x18,0,0x7fffffff);
      *(undefined8 *)((long)param_1 + 0x1f) = 0;
      *(undefined1 *)((long)param_1 + 0x27) = 1;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      FUN_00b8a080(param_1,&local_a0);
      FUN_0121c4d4(&puStack_90);
      FUN_006772d4(&local_a0);
      goto LAB_00b89e00;
    }
  }
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  *(undefined1 *)((long)param_1 + 0x27) = 1;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
LAB_00b89e00:
  FUN_006772d4(&local_70);
  return;
}

