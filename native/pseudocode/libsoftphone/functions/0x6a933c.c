// rea decompile_all
// name: FUN_006a933c
// address: 0x6a933c
// body: available
// range: 0x6a933c-0x6a9517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006a933c(undefined8 *param_1,undefined4 *param_2)

{
  undefined ***pppuVar1;
  undefined8 *puVar2;
  undefined **local_90;
  undefined8 uStack_88;
  undefined **local_80;
  undefined8 *local_78;
  undefined **local_70;
  long local_68;
  
  if (*(char *)((long)param_2 + 9) == '\0') {
    pppuVar1 = &local_90;
    local_80 = &PTR_FUN_013a97c0;
    local_78 = (undefined8 *)0x0;
    local_90 = &PTR_FUN_013a97c0;
    uStack_88 = 0;
    FUN_0126cb58(&local_80);
    local_70 = &PTR_FUN_013a97c0;
    local_68 = 0;
    param_1[0xb] = &PTR_FUN_013a97c0;
    param_1[0xc] = 0;
    param_1[9] = &DAT_013a97e0;
    param_1[10] = &DAT_0142e918;
    local_80 = (undefined **)&DAT_013a97e0;
    local_78 = &DAT_0142e918;
    FUN_0126cb58(&local_70);
  }
  else {
    FUN_006522f0(&local_80,&DAT_0142ea18);
    param_1[9] = &DAT_013a97e0;
    param_1[10] = local_78;
    param_1[0xc] = local_68;
    if (local_68 != 0) {
      *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
    }
    pppuVar1 = &local_70;
    local_80 = (undefined **)&DAT_013a97e0;
    param_1[0xb] = &PTR_FUN_013a97c0;
  }
  FUN_0126cb58(pppuVar1);
  *param_1 = &PTR_LAB_013afe18;
  param_1[4] = &DAT_0142eaa8;
  puVar2 = param_1 + 9;
  *puVar2 = &PTR_LAB_013afe40;
  param_1[1] = puVar2;
  param_1[2] = &DAT_0142ea68;
  param_1[6] = &DAT_0142eae8;
  param_1[3] = puVar2;
  param_1[5] = puVar2;
  param_1[7] = puVar2;
  param_1[8] = &DAT_0142eb28;
  if (*(char *)((long)param_2 + 9) != '\0') {
                    /* try { // try from 006a94cc to 006a94f7 has its CatchHandler @ 006a9518 */
    FUN_0067e170(param_1 + 1,*param_2);
    FUN_0067e170(param_1 + 3,param_2[1]);
    FUN_0065444c(param_1 + 5,*(undefined1 *)(param_2 + 2));
    FUN_0067d75c(param_1 + 7,param_2 + 4);
  }
  return;
}

