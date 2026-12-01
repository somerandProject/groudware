// rea decompile_all
// name: FUN_00abb6fc
// address: 0xabb6fc
// body: available
// range: 0xabb6fc-0xabb837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00abb6fc(long param_1)

{
  long lVar1;
  ulong uVar2;
  undefined4 *local_78;
  undefined4 local_70;
  undefined4 *local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  int local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined4 *local_40;
  undefined8 local_38;
  
  local_50 = (undefined4 *)local_44;
  local_40 = (undefined4 *)((long)&local_38 + 4);
  local_48 = 0;
  local_44[0] = 0;
  local_38 = 0;
                    /* try { // try from 00abb73c to 00abb743 has its CatchHandler @ 00abb854 */
  FUN_010816cc(param_1 + 0x28,&local_40,*(undefined4 *)(param_1 + 0x40));
  local_68 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    local_68 = local_40;
  }
  local_60 = (undefined4)local_38;
                    /* try { // try from 00abb764 to 00abb76f has its CatchHandler @ 00abb850 */
  uVar2 = FUN_0107fb68(&local_68,&local_50);
  FUN_0121c4d4(&local_40);
  if ((uVar2 & 1) != 0) {
    local_68 = (undefined4 *)((ulong)local_68 & 0xffffffff00000000);
    local_78 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_78 = local_50;
    }
    local_70 = local_48;
                    /* try { // try from 00abb79c to 00abb813 has its CatchHandler @ 00abb83c */
    FUN_01096df4(&local_68,&local_78,0);
    if ((int)local_68 == 2) {
      lVar1 = param_1 + 0x18;
      local_40 = (undefined4 *)CONCAT44(uStack_5c,local_60);
      if (*(int *)(param_1 + 0x20) < local_58) {
        if (*(int *)(param_1 + 0x24) < local_58) {
          local_38 = CONCAT44(local_38._4_4_,local_58);
          FUN_008c2c08(lVar1,&local_40);
        }
        else {
          local_38 = CONCAT44(local_38._4_4_,local_58);
          FUN_008c2b20(lVar1,&local_40);
        }
      }
      else {
        local_38 = CONCAT44(local_38._4_4_,local_58);
        FUN_008c2a30(lVar1,&local_40);
      }
    }
                    /* try { // try from 00abb814 to 00abb81b has its CatchHandler @ 00abb838 */
    FUN_01096c14(&local_68);
  }
  FUN_0121c4d4(&local_50);
  return;
}

