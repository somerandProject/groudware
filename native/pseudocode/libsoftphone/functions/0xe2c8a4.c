// rea decompile_all
// name: FUN_00e2c8a4
// address: 0xe2c8a4
// body: available
// range: 0xe2c8a4-0xe2cb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e2c8a4(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  void *local_80;
  void *local_78;
  void *local_70;
  void *local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 auStack_50 [16];
  void *local_28;
  
  uVar4 = *(uint *)(param_1 + 0x914);
  iVar1 = (*(int *)(param_1 + 0x910) - uVar4) + 0x80;
  iVar7 = (int)uVar4 % 0x80;
  iVar3 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar3 = iVar1;
  }
  uVar6 = uVar4;
  if ((iVar3 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar4 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar6) {
      uVar4 = uVar6;
    }
    iVar7 = uVar6 - (uVar4 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar7 * 8 + 0x918) = "authorizedHandler";
  *(uint *)(param_1 + 0x914) = uVar6 + 1;
  FUN_00e32f88(auStack_50,param_1);
  if (*(char *)(param_1 + 0x25e) == '\0') {
                    /* try { // try from 00e2cabc to 00e2cb47 has its CatchHandler @ 00e2cba4 */
    FUN_00e33420(&local_78,param_1 + 0x340,auStack_50);
    if (local_78 != (void *)0x0) {
      FUN_00e42b30((long)local_78 + 0x20);
      FUN_00e42c2c((long)local_78 + 0x20);
      FUN_0121c4d4((long)local_78 + 0x10);
      operator_delete(local_78);
    }
    local_78 = (void *)0xffffffffffffffff;
    FUN_00e33420(&local_80,param_1 + 0x350,auStack_50);
    if (local_80 != (void *)0x0) {
      FUN_00e42b30((long)local_80 + 0x20);
      FUN_00e42c2c((long)local_80 + 0x20);
      FUN_0121c4d4((long)local_80 + 0x10);
      operator_delete(local_80);
    }
    local_80 = (void *)0xffffffffffffffff;
  }
  else {
                    /* try { // try from 00e2c95c to 00e2c96b has its CatchHandler @ 00e2cba0 */
    FUN_00e33420(&local_28,param_1 + 0x340,auStack_50);
    if (local_28 != (void *)0x0) {
                    /* try { // try from 00e2c97c to 00e2c983 has its CatchHandler @ 00e2cb8c */
      FUN_00e44cc4(local_28,param_3);
      local_68 = local_28;
      local_28 = (void *)0x0;
      local_58 = 1;
      local_60 = &DAT_002874cf;
                    /* try { // try from 00e2c998 to 00e2c9a7 has its CatchHandler @ 00e2cb7c */
      FUN_00e334f4(param_1 + 0x340,&local_60,&local_68);
      pvVar5 = local_68;
      if (local_68 != (void *)0x0) {
        lVar2 = (long)local_68 + 0x20;
        FUN_00e42b30(lVar2);
        FUN_00e42c2c(lVar2);
        FUN_0121c4d4((long)pvVar5 + 0x10);
        operator_delete(pvVar5);
      }
      pvVar5 = local_28;
      local_68 = (void *)0xffffffffffffffff;
      if (local_28 != (void *)0x0) {
        lVar2 = (long)local_28 + 0x20;
        FUN_00e42b30(lVar2);
        FUN_00e42c2c(lVar2);
        FUN_0121c4d4((long)pvVar5 + 0x10);
        operator_delete(pvVar5);
      }
    }
                    /* try { // try from 00e2ca0c to 00e2ca1b has its CatchHandler @ 00e2cb9c */
    FUN_00e33420(&local_28,param_1 + 0x350,auStack_50);
    if (local_28 != (void *)0x0) {
                    /* try { // try from 00e2ca24 to 00e2ca2b has its CatchHandler @ 00e2cb78 */
      FUN_00e44cc4(local_28,param_3);
      local_70 = local_28;
      local_60 = &DAT_002874cf;
      local_28 = (void *)0x0;
      local_58 = 1;
                    /* try { // try from 00e2ca44 to 00e2ca53 has its CatchHandler @ 00e2cb68 */
      FUN_00e334f4(param_1 + 0x350,&local_60,&local_70);
      pvVar5 = local_70;
      if (local_70 != (void *)0x0) {
        lVar2 = (long)local_70 + 0x20;
        FUN_00e42b30(lVar2);
        FUN_00e42c2c(lVar2);
        FUN_0121c4d4((long)pvVar5 + 0x10);
        operator_delete(pvVar5);
      }
      pvVar5 = local_28;
      local_70 = (void *)0xffffffffffffffff;
      if (local_28 != (void *)0x0) {
        lVar2 = (long)local_28 + 0x20;
        FUN_00e42b30(lVar2);
        FUN_00e42c2c(lVar2);
        FUN_0121c4d4((long)pvVar5 + 0x10);
        operator_delete(pvVar5);
      }
    }
  }
  FUN_00e1f8f0(param_1);
  FUN_0121c4d4(auStack_50);
  return;
}

