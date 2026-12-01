// rea decompile_all
// name: cz::acrobits::content::GuiContext::pathFromId
// address: 0x804fb4
// body: available
// range: 0x804fb4-0x80510b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::content::GuiContext::pathFromId(ali::string const&, ali::string const&) */

void cz::acrobits::content::GuiContext::pathFromId(string *param_1,string *param_2)

{
  undefined8 *in_x2;
  undefined8 *in_x8;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined **local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  ulong local_50 [3];
  undefined4 local_38;
  undefined4 local_34;
  undefined7 uStack_30;
  char local_29;
  
  local_78 = *(undefined4 *)(param_2 + 8);
  local_80 = &DAT_002bc31a;
  if (*(undefined4 **)param_2 != (undefined4 *)0x0) {
    local_80 = *(undefined4 **)param_2;
  }
  local_90 = &DAT_002bc31a;
  if ((undefined4 *)*in_x2 != (undefined4 *)0x0) {
    local_90 = (undefined4 *)*in_x2;
  }
  local_88 = *(undefined4 *)(in_x2 + 1);
  FUN_00b20190(&local_70,*(undefined8 *)(DAT_014693a0 + 0x750),&local_80,&local_90);
  local_50[0] = (ulong)local_50 | 0xc;
  uStack_30 = 0;
  local_29 = 1;
  local_38 = 0;
  local_34 = 0;
  local_50[2] = 0;
  local_50[1] = 0;
  FUN_0121c688(local_50,&local_70);
  local_29 = '\0';
  local_50[2] = local_60;
  local_60 = 0xffffffffffffffff;
  local_38 = (undefined4)local_58;
  local_34 = local_58._4_4_;
  local_58 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_70);
  if (local_29 == '\0') {
                    /* try { // try from 008050d8 to 008050e3 has its CatchHandler @ 0080510c */
    FUN_012b57b4();
  }
  else {
    in_x8[2] = &DAT_0149fbe0;
    in_x8[3] = &PTR_FUN_013a97c0;
    in_x8[4] = 0;
    local_70 = &PTR_FUN_013a97c0;
    uStack_68 = 0;
    FUN_0126cb58(&local_70);
    *in_x8 = &PTR_LAB_013b16d0;
    in_x8[1] = &PTR_LAB_013b16f8;
  }
  if (local_29 == '\0') {
    FUN_006c5e58(local_50 + 2);
    FUN_0121c4d4(local_50);
  }
  return;
}

