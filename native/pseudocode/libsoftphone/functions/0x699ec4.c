// rea decompile_all
// name: FUN_00699ec4
// address: 0x699ec4
// body: available
// range: 0x699ec4-0x69a07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00699ec4(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *local_70;
  undefined7 local_68;
  undefined1 uStack_61;
  undefined7 uStack_60;
  char local_59;
  long local_58;
  
  FUN_006522f0(&local_70,&DAT_0142c8c0);
  param_1[9] = &DAT_013a97e0;
  param_1[10] = CONCAT17(uStack_61,local_68);
  param_1[0xc] = local_58;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  local_70 = &DAT_013a97e0;
  param_1[0xb] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&uStack_60);
  *param_1 = &PTR_LAB_013aeff0;
  puVar2 = param_1 + 9;
  *puVar2 = &PTR_LAB_013af018;
  param_1[1] = puVar2;
  param_1[2] = &DAT_0142c910;
  param_1[3] = puVar2;
  param_1[5] = puVar2;
  param_1[4] = &DAT_0142c958;
  param_1[7] = puVar2;
  param_1[6] = &DAT_0142c9a0;
  param_1[8] = &DAT_0142c9e0;
  if (*(int *)(param_2 + 8) != 0) {
    local_70 = (undefined8 *)0x0;
    local_68 = 0;
    uStack_61 = 0;
    uStack_60 = 0;
    local_59 = 1;
                    /* try { // try from 00699fbc to 00699fcf has its CatchHandler @ 0069a09c */
    FUN_0121c350(&local_70,param_2,0,0x7fffffff);
    local_59 = '\0';
                    /* try { // try from 00699fd4 to 00699fdf has its CatchHandler @ 0069a084 */
    FUN_0067d9d8(param_1 + 1,&local_70);
    if (local_59 == '\0') {
      FUN_0121c4d4(&local_70);
      iVar1 = *(int *)(param_2 + 0x18);
      goto joined_r0x0069a044;
    }
  }
  iVar1 = *(int *)(param_2 + 0x18);
joined_r0x0069a044:
  if (iVar1 != 0) {
    local_70 = (undefined8 *)0x0;
    local_68 = 0;
    uStack_61 = 0;
    uStack_60 = 0;
    local_59 = 1;
                    /* try { // try from 0069a004 to 0069a013 has its CatchHandler @ 0069a080 */
    FUN_0121c350(&local_70,param_2 + 0x10,0,0x7fffffff);
    local_59 = '\0';
                    /* try { // try from 0069a018 to 0069a023 has its CatchHandler @ 0069a07c */
    FUN_0067d9d8(param_1 + 3,&local_70);
    if (local_59 == '\0') {
      FUN_0121c4d4(&local_70);
    }
  }
                    /* try { // try from 0069a04c to 0069a05f has its CatchHandler @ 0069a0a0 */
  FUN_0065444c(param_1 + 5,*(undefined1 *)(param_2 + 0x20));
  FUN_0065444c(param_1 + 7,*(undefined1 *)(param_2 + 0x21));
  return;
}

