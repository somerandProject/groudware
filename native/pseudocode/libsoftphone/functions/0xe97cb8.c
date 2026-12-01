// rea decompile_all
// name: FUN_00e97cb8
// address: 0xe97cb8
// body: available
// range: 0xe97cb8-0xe97e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e97e08) */
/* WARNING: Removing unreachable block (ram,0x00e97e20) */

void FUN_00e97cb8(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [16];
  long local_40 [2];
  char *local_30;
  undefined4 local_28;
  
  iVar1 = *(int *)(param_1 + 0x94);
  if (iVar1 == 3) {
    return;
  }
  *(int *)(param_1 + 0x90) = iVar1;
  *(undefined4 *)(param_1 + 0x94) = 3;
  FUN_0109f05c(param_1 + 0xa0);
  if (*(int *)(param_1 + 0x94) == 2) {
    if (*(int *)(param_1 + 0x90) == 3) {
      FUN_00e97cb8(param_1);
      goto joined_r0x00e97d28;
    }
    FUN_00ea9594(param_1 + 0x750);
  }
  FUN_00e9bc74(param_1);
joined_r0x00e97d28:
  if (iVar1 == 2) {
    local_28 = 8;
    local_30 = "presence";
    local_40[0] = FUN_0121b4a8(&local_30);
                    /* try { // try from 00e97d4c to 00e97d57 has its CatchHandler @ 00e97ee4 */
    FUN_0122c578(auStack_70,local_40);
    if (*(int *)(local_40[0] + -4) != 0) {
      pvVar5 = (void *)(local_40[0] + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar1 == 1) {
        operator_delete__(pvVar5);
      }
    }
    local_28 = 0xb;
    local_30 = "unavailable";
                    /* try { // try from 00e97d98 to 00e97d9f has its CatchHandler @ 00e97ee0 */
    uVar2 = FUN_0121b4a8(&local_30);
    local_30 = "type";
    local_28 = 4;
                    /* try { // try from 00e97dc0 to 00e97dc7 has its CatchHandler @ 00e97eb0 */
    lVar3 = FUN_008ad5b4(auStack_50,&local_30);
    lVar4 = *(long *)(lVar3 + 8);
    *(undefined8 *)(lVar3 + 8) = uVar2;
    if (*(int *)(lVar4 + -4) != 0) {
      pvVar5 = (void *)(lVar4 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar1 == 1) {
        operator_delete__(pvVar5);
      }
    }
    lVar3 = param_1 + 0x188;
                    /* try { // try from 00e97e30 to 00e97e5b has its CatchHandler @ 00e97f1c */
    FUN_00e97f30(lVar3,auStack_70);
    local_28 = 0x11;
    local_30 = "</stream:stream>\n";
    FUN_0121c414(local_40,&local_30);
                    /* try { // try from 00e97e5c to 00e97e67 has its CatchHandler @ 00e97ea0 */
    FUN_00e9c750(lVar3,local_40);
    FUN_0121c4d4(local_40);
    *(undefined1 *)(param_1 + 0x198) = 1;
                    /* try { // try from 00e97e78 to 00e97e87 has its CatchHandler @ 00e97f1c */
    FUN_00e97fbc(lVar3);
    FUN_010b9390(param_1 + 0xd0);
    FUN_0122c6f4(auStack_70);
  }
  return;
}

