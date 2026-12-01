// rea decompile_all
// name: cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarObserver::onStateChanged
// address: 0x8653dc
// body: available
// range: 0x8653dc-0x8655c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarObserver::onStateChanged(java::lang::String
   const&, cz::acrobits::softphone::chime::calendar::data::ProviderState const&) */

void __thiscall
cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarObserver::onStateChanged
          (ExternalCalendarObserver *this,String *param_1,ProviderState *param_2)

{
  ProviderState PVar1;
  undefined **local_e8;
  undefined8 local_e0;
  undefined7 uStack_d8;
  undefined1 local_d1;
  undefined7 uStack_d0;
  bool local_c9;
  undefined **local_c8;
  undefined8 local_c0;
  undefined **local_b8;
  long local_b0;
  undefined **local_a8;
  undefined **ppuStack_a0;
  undefined **local_98;
  undefined8 local_90;
  undefined **local_88;
  long local_80;
  undefined1 auStack_78 [16];
  undefined **local_68;
  undefined8 uStack_60;
  undefined **local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_68 = &PTR_FUN_013f7730;
  uStack_60 = 0;
  local_58 = &PTR_FUN_013f7730;
  uStack_50 = 0;
  local_90 = *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 8);
  local_80 = *(long *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18);
  if (local_80 != 0) {
    *(int *)(local_80 + 4) = *(int *)(local_80 + 4) + 1;
  }
  local_a8 = &PTR_LAB_013a9b88;
  ppuStack_a0 = &PTR_LAB_013a9bb8;
  local_88 = &PTR_FUN_013a97c0;
  local_98 = &PTR_LAB_013a9be0;
  local_c0 = *(undefined8 *)(param_2 + *(long *)(*(long *)param_2 + -0x18) + 8);
  local_b0 = *(long *)(param_2 + *(long *)(*(long *)param_2 + -0x18) + 0x18);
  if (local_b0 != 0) {
    *(int *)(local_b0 + 4) = *(int *)(local_b0 + 4) + 1;
  }
  local_b8 = &PTR_FUN_013a97c0;
  PVar1 = param_2[0x1f];
  local_e0 = 0;
  uStack_d8 = 0;
  local_d1 = 0;
  uStack_d0 = 0;
  local_c9 = true;
  local_c8 = &PTR_FUN_013c4a10;
  local_e8 = &PTR_FUN_013c49e8;
  if (PVar1 == (ProviderState)0x0) {
                    /* try { // try from 008654f0 to 008654fb has its CatchHandler @ 008655c4 */
    FUN_0121c350(&local_e0,param_2 + 8,0,0x7fffffff);
  }
  local_c9 = PVar1 != (ProviderState)0x0;
  local_e8 = &PTR_FUN_013c4968;
  local_c8 = &PTR_FUN_013c4990;
                    /* try { // try from 00865518 to 00865533 has its CatchHandler @ 008655f8 */
  FUN_008661d4(&local_68,auStack_78,&local_a8,&local_e8);
  FUN_012c2f94(&local_e8,&PTR_PTR_013c49a8);
  local_c8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_b8);
  local_98 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_88);
                    /* try { // try from 00865578 to 00865583 has its CatchHandler @ 008655ec */
  FUN_0064f3cc(this + *(long *)(*(long *)this + -0x18),&DAT_01452de0,auStack_78);
  local_48 = 0;
  FUN_0064f074(auStack_78,&local_48,2);
  FUN_0126cb58(&local_58);
  FUN_0126cb58(&local_68);
  return;
}

