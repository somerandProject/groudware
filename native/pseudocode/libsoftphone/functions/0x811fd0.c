// rea decompile_all
// name: cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::messageSendingComplete
// address: 0x811fd0
// body: available
// range: 0x811fd0-0x81205b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::messageSendingComplete(ali::optional<ali::string>,
   bool) const */

void __thiscall
cz::acrobits::content::NativeGuiAndroidSoftphoneAppInterface::messageSendingComplete
          (NativeGuiAndroidSoftphoneAppInterface *this,long param_2,uint param_3)

{
  bool bVar1;
  undefined8 local_38;
  undefined7 uStack_30;
  undefined1 local_29;
  undefined7 uStack_28;
  bool local_21;
  
  local_38 = 0;
  uStack_30 = 0;
  local_29 = 0;
  uStack_28 = 0;
  local_21 = true;
  bVar1 = *(char *)(param_2 + 0x17) == '\0';
  if (bVar1) {
    FUN_0121c350(&local_38,param_2 + 7U & 0xfffffffffffffff8,0,0x7fffffff);
  }
                    /* try { // try from 0081201c to 00812033 has its CatchHandler @ 0081205c */
  local_21 = !bVar1;
  FUN_00812080(&DAT_0144d350,this,&local_38,param_3 & 1);
  if (local_21 == false) {
    FUN_0121c4d4(&local_38);
  }
  return;
}

