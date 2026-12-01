// rea decompile_all
// name: cz::acrobits::softphone::content::SoftphoneGuiContext::createOffice365ContactSourceAppInterface
// address: 0x8763dc
// body: available
// range: 0x8763dc-0x876533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff68 : 0x008764ac */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* cz::acrobits::softphone::content::SoftphoneGuiContext::createOffice365ContactSourceAppInterface()
    */

void cz::acrobits::softphone::content::SoftphoneGuiContext::createOffice365ContactSourceAppInterface
               (void)

{
  long *in_x0;
  undefined8 *in_x8;
  undefined **local_b0;
  undefined **ppuStack_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined **local_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined1 auStack_60 [8];
  long local_58;
  
  local_70 = 0;
  local_68 = 0;
  local_80 = 0;
  uStack_78 = 0;
                    /* try { // try from 00876428 to 00876437 has its CatchHandler @ 00876534 */
  FUN_00673500(auStack_60,(long)in_x0 + *(long *)(*in_x0 + -0x18),&DAT_01454ea8,&local_80);
  local_98 = &contact::Office365AppInterface_Android::theClass;
  local_88 = local_58;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  local_90 = &PTR_FUN_013a97c0;
  local_b0 = &PTR_LAB_013c5130;
  ppuStack_a8 = &PTR_LAB_013c5170;
  FUN_0126cb58(auStack_60);
  in_x8[3] = local_98;
  in_x8[5] = local_88;
  if (local_88 != 0) {
    *(int *)(local_88 + 4) = *(int *)(local_88 + 4) + 1;
  }
  in_x8[4] = &PTR_FUN_013a97c0;
  in_x8[2] = &PTR_LAB_013c5210;
  *in_x8 = &PTR_LAB_013c5130;
  in_x8[1] = &PTR_LAB_013c5170;
  in_x8[2] = &PTR_LAB_013c5198;
  local_a0 = &DAT_013a97e0;
  FUN_0126cb58(&local_90);
  local_b0 = (undefined **)0x0;
  FUN_0064f074(&local_80,&local_b0,2);
  return;
}

