// rea decompile_all
// name: FUN_00c269bc
// address: 0xc269bc
// body: available
// range: 0xc269bc-0xc26bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c269bc(undefined8 *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined1 *local_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  if (*(int *)(param_3 + 8) - 1U < 3) {
    local_60 = (long)&local_58 + 4;
    local_48 = *(undefined4 *)(param_3 + 0x28);
    local_50 = &DAT_002bc31a;
    if (*(undefined4 **)(param_3 + 0x20) != (undefined4 *)0x0) {
      local_50 = *(undefined4 **)(param_3 + 0x20);
    }
    local_58 = 0;
                    /* try { // try from 00c26a18 to 00c26a23 has its CatchHandler @ 00c26c40 */
    FUN_01237b7c(&local_60,&local_50);
                    /* try { // try from 00c26a2c to 00c26a2f has its CatchHandler @ 00c26c3c */
    FUN_00f7bbd8(local_60,local_58 & 0xffffffff);
                    /* try { // try from 00c26a30 to 00c26a37 has its CatchHandler @ 00c26c38 */
    plVar2 = operator_new(0x40);
    local_70 = (undefined1 *)((long)&uStack_68 + 4);
    local_48 = *(undefined4 *)(param_3 + 0x18);
    local_50 = &DAT_002bc31a;
    if (*(undefined4 **)(param_3 + 0x10) != (undefined4 *)0x0) {
      local_50 = *(undefined4 **)(param_3 + 0x10);
    }
    uStack_68 = 0;
                    /* try { // try from 00c26a60 to 00c26a6b has its CatchHandler @ 00c26c20 */
    FUN_01237b7c(&local_70,&local_50);
                    /* try { // try from 00c26a74 to 00c26a7f has its CatchHandler @ 00c26c1c */
    FUN_00f5b27c(plVar2,local_70,local_60,1);
    FUN_0121c8d0(&local_70);
    if (*(int *)(param_3 + 8) == 2) {
                    /* try { // try from 00c26b4c to 00c26b53 has its CatchHandler @ 00c26bd4 */
      pvVar3 = operator_new(0x18);
                    /* try { // try from 00c26b58 to 00c26b5f has its CatchHandler @ 00c26bd0 */
      FUN_00f6cdb4(pvVar3,plVar2);
                    /* try { // try from 00c26b64 to 00c26b67 has its CatchHandler @ 00c26bcc */
      iVar1 = FUN_00f7c3dc(plVar2 + 1);
    }
    else if (*(int *)(param_3 + 8) == 3) {
                    /* try { // try from 00c26a9c to 00c26aa3 has its CatchHandler @ 00c26c04 */
      pvVar3 = operator_new(0x20);
                    /* try { // try from 00c26aa8 to 00c26aaf has its CatchHandler @ 00c26bf4 */
      FUN_00f6fd84(pvVar3,plVar2);
                    /* try { // try from 00c26ab4 to 00c26ab7 has its CatchHandler @ 00c26bdc */
      iVar1 = FUN_00f7c3dc(plVar2 + 1);
    }
    else {
                    /* try { // try from 00c26b6c to 00c26b73 has its CatchHandler @ 00c26bc8 */
      pvVar3 = operator_new(0x18);
                    /* try { // try from 00c26b78 to 00c26b7f has its CatchHandler @ 00c26bc4 */
      FUN_00f6ec68(pvVar3,plVar2);
                    /* try { // try from 00c26b84 to 00c26b87 has its CatchHandler @ 00c26bc0 */
      iVar1 = FUN_00f7c3dc(plVar2 + 1);
    }
    if (iVar1 == 0) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
    *param_1 = pvVar3;
    FUN_0121c8d0(&local_60);
  }
  else {
    if (*(int *)(param_3 + 8) - 10U < 2) {
      pvVar3 = operator_new(0x20);
                    /* try { // try from 00c26ad8 to 00c26adf has its CatchHandler @ 00c26c08 */
      FUN_00f6018c(pvVar3,0);
      uVar4 = 1;
      if (*(int *)(param_3 + 8) != 10) {
        uVar4 = 2;
      }
      if (*(int *)(param_3 + 0x18) != 0) {
        puVar5 = *(undefined8 **)(param_3 + 0x10);
        lVar6 = (long)*(int *)(param_3 + 0x18) << 3;
        do {
                    /* try { // try from 00c26b04 to 00c26b0f has its CatchHandler @ 00c26c58 */
          FUN_00c269bc(&local_50,param_2,*puVar5);
                    /* try { // try from 00c26b14 to 00c26b23 has its CatchHandler @ 00c26c54 */
          FUN_00f607c8(pvVar3,local_50,1,uVar4);
          puVar5 = puVar5 + 1;
          lVar6 = lVar6 + -8;
        } while (lVar6 != 0);
      }
    }
    else {
      pvVar3 = operator_new(0x10);
                    /* try { // try from 00c26b40 to 00c26b43 has its CatchHandler @ 00c26bd8 */
      FUN_00f6cb3c();
    }
    *param_1 = pvVar3;
  }
  return;
}

