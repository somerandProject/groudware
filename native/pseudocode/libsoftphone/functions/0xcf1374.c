// rea decompile_all
// name: FUN_00cf1374
// address: 0xcf1374
// body: available
// range: 0xcf1374-0xcf14b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00cf1374(long param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined **local_60;
  undefined **local_58;
  undefined4 *local_50;
  int local_48 [2];
  undefined **local_40;
  undefined8 local_38;
  undefined4 local_18 [2];
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    if (*(int *)(param_1 + 0x20) < 0) {
      local_40 = (undefined **)((long)&local_38 + 4);
      local_18[0] = 1;
      local_38 = 0;
                    /* try { // try from 00cf13d4 to 00cf13df has its CatchHandler @ 00cf1538 */
      FUN_010816cc(param_1,&local_40,*(undefined4 *)(param_1 + 0x18));
      local_60 = (undefined **)&DAT_002bc31a;
      if (local_40 != (undefined **)0x0) {
        local_60 = local_40;
      }
      local_58 = (undefined **)CONCAT44(local_58._4_4_,(undefined4)local_38);
                    /* try { // try from 00cf1400 to 00cf1413 has its CatchHandler @ 00cf1534 */
      FUN_01233ffc(local_48,&local_60,0xf,local_18);
      FUN_0121c4d4(&local_40);
      iVar3 = local_48[0];
      iVar2 = *(int *)(param_1 + 0x20);
      local_48[0] = -1;
      *(int *)(param_1 + 0x20) = iVar3;
      if (iVar2 != iVar3) {
                    /* try { // try from 00cf1438 to 00cf143f has its CatchHandler @ 00cf14b8 */
        FUN_012339fc(iVar2);
      }
                    /* try { // try from 00cf1444 to 00cf1447 has its CatchHandler @ 00cf14d4 */
      FUN_012339fc(local_48[0]);
      iVar2 = -(*(int *)(param_1 + 0x20) >> 0x1f);
      *(char *)(param_1 + 0x24) = (char)iVar2;
      if (iVar2 != 0) {
        return param_1;
      }
    }
    else {
      local_60 = (undefined **)CONCAT44(local_60._4_4_,*(int *)(param_1 + 0x20));
                    /* try { // try from 00cf13a4 to 00cf13af has its CatchHandler @ 00cf154c */
      FUN_01233b98(&local_60,0);
      if (*(char *)(param_1 + 0x24) != '\0') {
        return param_1;
      }
    }
    puVar1 = (undefined4 *)(param_1 + 0x20);
    local_60 = &PTR_LAB_013db040;
    local_58 = &PTR_LAB_013db090;
    local_50 = puVar1;
                    /* try { // try from 00cf1478 to 00cf147f has its CatchHandler @ 00cf14dc */
    FUN_01229430(param_2,&local_58);
                    /* try { // try from 00cf1488 to 00cf148f has its CatchHandler @ 00cf14d8 */
    local_40._0_4_ = *puVar1;
    FUN_01233ed0(&local_40);
    local_40 = (undefined **)CONCAT44(local_40._4_4_,*puVar1);
                    /* try { // try from 00cf1498 to 00cf149f has its CatchHandler @ 00cf14d0 */
    FUN_01233f90(&local_40);
  }
  return param_1;
}

