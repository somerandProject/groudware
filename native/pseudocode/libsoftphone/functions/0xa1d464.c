// rea decompile_all
// name: FUN_00a1d464
// address: 0xa1d464
// body: available
// range: 0xa1d464-0xa1d63f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1d464(long param_1,byte param_2)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  char *pcVar4;
  void *pvVar5;
  char *local_11d8;
  undefined4 local_11d0;
  undefined **local_88;
  long local_80;
  long local_78;
  undefined1 auStack_70 [48];
  undefined4 *local_40;
  undefined4 local_38;
  
  puVar3 = *(undefined4 **)(*(long *)(param_1 + 0x308) + 0x58);
  local_38 = *(undefined4 *)(*(long *)(param_1 + 0x308) + 0x60);
  local_40 = &DAT_002bc31a;
  if (puVar3 != (undefined4 *)0x0) {
    local_40 = puVar3;
  }
  lVar2 = FUN_009cd33c(DAT_014693a0[0x25],&local_40);
  if ((lVar2 != 0) && (*(byte *)(*(long *)(param_1 + 0x308) + 0x7c1) != (param_2 & 1))) {
    FUN_0122c3d4(auStack_70,lVar2);
    local_11d0 = 0xc;
    local_11d8 = "immediateDnd";
                    /* try { // try from 00a1d4f8 to 00a1d4ff has its CatchHandler @ 00a1d6f4 */
    local_78 = FUN_0121b4a8(&local_11d8);
    local_11d8 = "1";
    if ((param_2 & 1) == 0) {
      local_11d8 = "0";
    }
    local_11d0 = 1;
                    /* try { // try from 00a1d528 to 00a1d52f has its CatchHandler @ 00a1d6c0 */
    local_80 = FUN_0121b4a8(&local_11d8);
                    /* try { // try from 00a1d534 to 00a1d53b has its CatchHandler @ 00a1d68c */
    FUN_008fa174(&local_11d8);
    local_88 = &PTR_LAB_013b7b70;
                    /* try { // try from 00a1d548 to 00a1d55f has its CatchHandler @ 00a1d658 */
    FUN_009994dc(auStack_70,&local_78,&local_80,&local_11d8,&local_88);
    if (*(int *)(local_11d8 + -4) != 0) {
      pcVar4 = local_11d8 + -8;
      iVar1 = FUN_013a0a00(0xffffffff,pcVar4);
      if (iVar1 == 1) {
        operator_delete__(pcVar4);
      }
    }
    if (*(int *)(local_80 + -4) != 0) {
      pvVar5 = (void *)(local_80 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar1 == 1) {
        operator_delete__(pvVar5);
      }
    }
    if (*(int *)(local_78 + -4) != 0) {
      pvVar5 = (void *)(local_78 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar1 == 1) {
        operator_delete__(pvVar5);
      }
    }
                    /* try { // try from 00a1d5f0 to 00a1d5f7 has its CatchHandler @ 00a1d654 */
    (**(code **)(*DAT_014693a0 + 0x288))(DAT_014693a0,auStack_70);
                    /* try { // try from 00a1d600 to 00a1d60b has its CatchHandler @ 00a1d650 */
    FUN_009e9ac0(&local_11d8,auStack_70,*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x130),
                 *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x128));
                    /* try { // try from 00a1d60c to 00a1d617 has its CatchHandler @ 00a1d640 */
    FUN_00a2ef8c(param_1,&local_11d8);
    FUN_00a13188(&local_11d8);
    FUN_0122c6f4(auStack_70);
  }
  return;
}

