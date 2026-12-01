// rea decompile_all
// name: cz::acrobits::softphone::content::SoftphoneGuiContext::addSsoTokenChangeCallback
// address: 0x8768d4
// body: available
// range: 0x8768d4-0x876ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::content::SoftphoneGuiContext::addSsoTokenChangeCallback(cz::acrobits::softphone::sso::TokenChangeCallback)
    */

void cz::acrobits::softphone::content::SoftphoneGuiContext::addSsoTokenChangeCallback
               (undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined **ppuVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined **local_120;
  undefined **local_118;
  undefined **local_110;
  undefined8 local_108;
  undefined **local_100;
  long local_f8;
  code *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined7 uStack_c8;
  undefined1 local_c1;
  undefined7 uStack_c0;
  long *local_b8;
  undefined **local_b0;
  undefined **local_a8;
  undefined8 local_a0;
  undefined **local_98;
  long local_90;
  code *local_88;
  undefined8 uStack_80;
  undefined **local_78;
  undefined **local_70;
  undefined8 local_68;
  undefined **local_60;
  long local_58;
  code *local_50;
  undefined8 uStack_48;
  
  ppuVar1 = operator_new(8);
  lVar4 = *param_3;
  *ppuVar1 = (undefined *)&PTR_LAB_013c58c8;
  local_108 = *(undefined8 *)((long)param_3 + *(long *)(lVar4 + -0x18) + 8);
  local_f8 = *(long *)((long)param_3 + *(long *)(lVar4 + -0x18) + 0x18);
  if (local_f8 != 0) {
    *(int *)(local_f8 + 4) = *(int *)(local_f8 + 4) + 1;
  }
  local_88 = sso::TokenChangeCallback::onSsoTokenChanged;
  uStack_80 = 0;
  local_b0 = &PTR_LAB_013c58f0;
  local_a8 = &PTR_LAB_013c5918;
  local_98 = &PTR_FUN_013a97c0;
  lVar4 = *(long *)(DAT_014693a0 + 0x798);
  if (local_f8 != 0) {
    *(int *)(local_f8 + 4) = *(int *)(local_f8 + 4) + 1;
  }
  local_118 = &PTR_LAB_013c58f0;
  local_110 = &PTR_LAB_013c5918;
  local_100 = &PTR_FUN_013a97c0;
  local_f0 = sso::TokenChangeCallback::onSsoTokenChanged;
  uStack_e8 = 0;
  local_b8 = (long *)0x0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_c1 = 0;
  uStack_c0 = 0;
  if (local_f8 != 0) {
    *(int *)(local_f8 + 4) = *(int *)(local_f8 + 4) + 1;
  }
  local_50 = sso::TokenChangeCallback::onSsoTokenChanged;
  uStack_48 = 0;
  local_78 = &PTR_LAB_013c58f0;
  local_70 = &PTR_LAB_013c5918;
  local_60 = &PTR_FUN_013a97c0;
                    /* try { // try from 008769dc to 008769eb has its CatchHandler @ 00876b2c */
  local_a0 = local_108;
  local_90 = local_f8;
  local_68 = local_108;
  local_58 = local_f8;
  FUN_0087c9e4(&local_e0,&local_78);
  local_70 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_60);
                    /* try { // try from 00876a0c to 00876a5b has its CatchHandler @ 00876b4c */
  local_78 = ppuVar1;
  lVar4 = FUN_00876e70(lVar4 + 0x38,&local_78);
  plVar2 = *(long **)(lVar4 + 0x28);
  if (plVar2 != local_b8) {
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x18))(plVar2,lVar4);
      *(undefined8 *)(lVar4 + 0x28) = 0;
    }
    if (local_b8 == (long *)0x0) goto LAB_00876a7c;
    uVar3 = (**(code **)(*local_b8 + 8))(local_b8,lVar4);
    *(undefined8 *)(lVar4 + 0x28) = uVar3;
    plVar2 = local_b8;
  }
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00876a70 to 00876a77 has its CatchHandler @ 00876ae8 */
    (**(code **)(*plVar2 + 0x18))(plVar2,&local_e0);
    local_b8 = (long *)0x0;
  }
LAB_00876a7c:
  local_110 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_100);
  local_120 = ppuVar1;
                    /* try { // try from 00876a94 to 00876a9f has its CatchHandler @ 00876aec */
  FUN_0127ec0c(param_1,&local_120);
  if (local_120 != (undefined **)0x0) {
    (**(code **)(*local_120 + 8))();
  }
  local_120 = (undefined **)0xffffffffffffffff;
  local_a8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_98);
  return;
}

