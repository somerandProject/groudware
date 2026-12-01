// rea decompile_all
// name: cz::acrobits::softphone::contact::GoogleContactSourceAppInterface_Android::openUrl
// address: 0x8700c4
// body: available
// range: 0x8700c4-0x8701db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::contact::GoogleContactSourceAppInterface_Android::openUrl(ali::string
   const&, bool) */

void __thiscall
cz::acrobits::softphone::contact::GoogleContactSourceAppInterface_Android::openUrl
          (GoogleContactSourceAppInterface_Android *this,string *param_1,bool param_2)

{
  undefined4 *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined1 local_68;
  undefined **local_60;
  undefined8 local_58;
  undefined1 auStack_50 [8];
  long local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  local_60 = &PTR_FUN_013f7730;
  local_58 = 0;
                    /* try { // try from 00870110 to 00870123 has its CatchHandler @ 008701f4 */
  FUN_0121c350(&local_80,param_1,0,0x7fffffff);
  local_40 = &DAT_002bc31a;
  if (local_80 != (undefined4 *)0x0) {
    local_40 = local_80;
  }
  local_38 = local_78;
                    /* try { // try from 00870144 to 0087014f has its CatchHandler @ 008701e0 */
  FUN_0064f864(auStack_50,&local_40);
  if (local_48 == 0) {
    local_70 = 0;
  }
  else {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
    local_70 = *(undefined8 *)(local_48 + 8);
  }
  FUN_0126cb58(auStack_50);
  local_68 = param_2;
  FUN_0121c4d4(&local_80);
                    /* try { // try from 008701a0 to 008701ab has its CatchHandler @ 008701dc */
  FUN_0064f3cc(this + *(long *)(*(long *)this + -0x18),&DAT_01454508,&local_70);
  local_40 = (undefined4 *)0x0;
  FUN_0064f074(&local_70,&local_40,2);
  FUN_0126cb58(&local_60);
  return;
}

