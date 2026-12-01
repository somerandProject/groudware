// rea decompile_all
// name: GuiAndroidSoftphoneAppInterface::alertForcedDialing
// address: 0x8e666c
// body: available
// range: 0x8e666c-0x8e676b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* GuiAndroidSoftphoneAppInterface::alertForcedDialing(ali::string const&,
   Softphone::EventHistory::EventPointer<Softphone::EventHistory::CallEvent>,
   ali::rb_tree_map<ali::string, Softphone::DialAction::Id, ali::default_compare_functor>) */

void __thiscall
GuiAndroidSoftphoneAppInterface::alertForcedDialing
          (GuiAndroidSoftphoneAppInterface *this,undefined8 *param_1,long *param_3,
          undefined8 param_4)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined1 auStack_c8 [16];
  undefined8 *local_b8;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [56];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  undefined4 *local_40;
  undefined4 local_38;
  long *local_18;
  
  local_18 = (long *)*param_3;
  local_38 = *(undefined4 *)(param_1 + 1);
  local_40 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    local_40 = (undefined4 *)*param_1;
  }
  if (local_18 != (long *)0x0) {
    *(int *)((long)local_18 + 0xa4) = *(int *)((long)local_18 + 0xa4) + 1;
  }
                    /* try { // try from 008e66c0 to 008e66cb has its CatchHandler @ 008e67b4 */
  FUN_006b6058(auStack_98,&local_18);
                    /* try { // try from 008e66cc to 008e66d7 has its CatchHandler @ 008e6790 */
  FUN_006969f0(auStack_c8,param_4);
                    /* try { // try from 008e66dc to 008e66f3 has its CatchHandler @ 008e6770 */
  cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::alertForcedDialing
            ((NativeGuiAndroidSoftphoneAppInterface *)(this + 8),&local_40,auStack_98,auStack_c8);
  local_b8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_a8);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  plVar3 = local_18;
  if (local_18 != (long *)0x0) {
    if ((int)local_18[0x14] - 1U < 2) {
                    /* try { // try from 008e6730 to 008e6737 has its CatchHandler @ 008e676c */
      FUN_0096ea60(local_18);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  return;
}

