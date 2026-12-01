// rea decompile_all
// name: cz::acrobits::blf::BlfHelpers::getAllBlfUris
// address: 0x817990
// body: available
// range: 0x817990-0x817af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::blf::BlfHelpers::getAllBlfUris(ali::string) */

void __thiscall cz::acrobits::blf::BlfHelpers::getAllBlfUris(undefined8 param_1,BlfHelpers *this)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined **local_50;
  int local_48;
  int local_44;
  undefined **local_40;
  undefined8 local_38;
  
  local_40 = (undefined **)&DAT_002bc31a;
  if (*(undefined ***)this != (undefined **)0x0) {
    local_40 = *(undefined ***)this;
  }
  lVar3 = *(long *)(DAT_014693a0 + 0x7e0);
  local_38._0_4_ = *(undefined4 *)(this + 8);
  FUN_0121c414(&local_50,&local_40);
  plVar1 = (long *)(lVar3 + 1000);
                    /* try { // try from 008179e8 to 008179f3 has its CatchHandler @ 00817b1c */
  iVar2 = FUN_00805740(plVar1,&local_50);
  if (iVar2 == *(int *)(lVar3 + 0x3f0)) {
    FUN_0121c4d4(&local_50);
  }
  else {
    lVar3 = *(long *)(*plVar1 + (long)iVar2 * 0x18 + 0x10);
    FUN_0121c4d4(&local_50);
    if (lVar3 != 0) {
      thunk_FUN_00b6a01c(&local_50,*(undefined8 *)(lVar3 + 0x308));
      local_40 = local_50;
      local_38 = CONCAT44(local_38._4_4_,local_48);
                    /* try { // try from 00817a44 to 00817a4f has its CatchHandler @ 00817af4 */
      FUN_0065bc5c(param_1,&local_40);
      if (local_48 != 0) {
        iVar2 = local_48 + -1;
        local_48 = iVar2;
        FUN_0121c4d4(local_50 + (long)iVar2 * 2);
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          lVar3 = (long)local_48;
          local_48 = (int)(lVar3 + -1);
          FUN_0121c4d4(local_50 + (lVar3 + -1) * 2);
        }
      }
      if (local_44 != 0) {
        memset(local_50,0,(long)local_44 << 4);
      }
      if (local_50 == (undefined **)0x0) {
        return;
      }
      operator_delete__(local_50);
      return;
    }
  }
  local_40 = &PTR_FUN_013a9c00;
  local_38 = 0;
                    /* try { // try from 00817ac8 to 00817ad7 has its CatchHandler @ 00817b08 */
  FUN_0065be04(param_1,0,&local_40);
  FUN_0126cb58(&local_40);
  return;
}

