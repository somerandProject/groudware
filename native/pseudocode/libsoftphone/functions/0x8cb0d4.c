// rea decompile_all
// name: Softphone::SoftphoneGui::Context<Softphone::Gui::AndroidContext>::getTranslationFragments
// address: 0x8cb0d4
// body: available
// range: 0x8cb0d4-0x8cb287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::SoftphoneGui::Context<Softphone::Gui::AndroidContext>::getTranslationFragments() */

void Softphone::SoftphoneGui::Context<Softphone::Gui::AndroidContext>::getTranslationFragments(void)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  Context<Softphone::AndroidContext> *in_x0;
  long lVar4;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  char *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  void *local_30;
  int local_28;
  int local_24;
  
  Gui::Context<Softphone::AndroidContext>::getTranslationFragments(in_x0);
  local_48 = 0x1a;
  local_50 = "gui-softphone-strings.json";
                    /* try { // try from 008cb104 to 008cb10f has its CatchHandler @ 008cb298 */
  FUN_008b0150(&local_40,&local_50);
  if (local_28 == local_24) {
                    /* try { // try from 008cb120 to 008cb12f has its CatchHandler @ 008cb288 */
    FUN_008b0fc8(&local_30,(long)local_28,0,&local_40);
  }
  else {
    puVar1 = (undefined8 *)((long)local_30 + (long)local_28 * 0x10);
    *puVar1 = 0;
    puVar1[1] = 0;
    *puVar1 = local_40;
    local_40 = 0;
    *(undefined4 *)(puVar1 + 1) = local_38;
    local_38 = 0;
    uVar2 = *(undefined4 *)((long)puVar1 + 0xc);
    *(undefined4 *)((long)puVar1 + 0xc) = local_34;
    local_28 = local_28 + 1;
    local_34 = uVar2;
  }
  local_68 = 0x1d;
  local_70 = "linkup-messaging-strings.json";
                    /* try { // try from 008cb188 to 008cb193 has its CatchHandler @ 008cb290 */
  FUN_008b0150(&local_60,&local_70);
  if (local_28 == local_24) {
                    /* try { // try from 008cb1a4 to 008cb203 has its CatchHandler @ 008cb2a0 */
    FUN_008b0fc8(&local_30,(long)local_28,0,&local_60);
  }
  else {
    puVar1 = (undefined8 *)((long)local_30 + (long)local_28 * 0x10);
    *puVar1 = 0;
    puVar1[1] = 0;
    *puVar1 = local_60;
    local_60 = 0;
    *(undefined4 *)(puVar1 + 1) = local_58;
    local_58 = 0;
    uVar2 = *(undefined4 *)((long)puVar1 + 0xc);
    *(undefined4 *)((long)puVar1 + 0xc) = local_54;
    local_28 = local_28 + 1;
    local_54 = uVar2;
  }
  FUN_008b1450();
  FUN_006772d4(&local_60);
  FUN_006772d4(&local_40);
  if (local_28 != 0) {
    iVar3 = local_28 + -1;
    local_28 = iVar3;
    FUN_006772d4((void *)((long)local_30 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar4 = (long)local_28;
      local_28 = (int)(lVar4 + -1);
      FUN_006772d4((void *)((long)local_30 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_24 != 0) {
    memset(local_30,0,(long)local_24 << 4);
  }
  if (local_30 != (void *)0x0) {
    operator_delete__(local_30);
  }
  return;
}

