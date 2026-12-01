// rea decompile_all
// name: FUN_00f1dab8
// address: 0xf1dab8
// body: available
// range: 0xf1dab8-0xf1dc47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f1dab8(long param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  void *pvVar3;
  undefined8 uVar4;
  byte local_90 [8];
  ulong local_88;
  void *local_80;
  byte local_78 [8];
  ulong local_70;
  void *local_68;
  byte local_60 [8];
  ulong local_58;
  void *local_50;
  byte local_48 [8];
  ulong local_40;
  void *local_38;
  
  uVar4 = *(undefined8 *)(param_1 + 0xb8);
  FUN_00f1c8c0(local_48,"IFD [");
  uVar1 = (ulong)(local_48[0] >> 1);
  pvVar3 = (void *)((ulong)local_48 | 1);
  if ((local_48[0] & 1) != 0) {
    uVar1 = local_40;
    pvVar3 = local_38;
  }
                    /* try { // try from 00f1db04 to 00f1db0b has its CatchHandler @ 00f1dca0 */
  uVar4 = FUN_00f220ec(uVar4,pvVar3,uVar1);
                    /* try { // try from 00f1db10 to 00f1db1f has its CatchHandler @ 00f1dce0 */
  pthread_self();
  FUN_00f7d544(local_60);
  uVar1 = (ulong)(local_60[0] >> 1);
  pvVar3 = (void *)((ulong)local_60 | 1);
  if ((local_60[0] & 1) != 0) {
    uVar1 = local_58;
    pvVar3 = local_50;
  }
                    /* try { // try from 00f1db3c to 00f1db43 has its CatchHandler @ 00f1dc90 */
  uVar4 = FUN_00f220ec(uVar4,pvVar3,uVar1);
                    /* try { // try from 00f1db48 to 00f1db5b has its CatchHandler @ 00f1dc8c */
  FUN_00f1c8c0(local_78,&DAT_002ac0fb);
  uVar1 = (ulong)(local_78[0] >> 1);
  pvVar3 = (void *)((ulong)local_78 | 1);
  if ((local_78[0] & 1) != 0) {
    uVar1 = local_70;
    pvVar3 = local_68;
  }
                    /* try { // try from 00f1db78 to 00f1db9b has its CatchHandler @ 00f1dca4 */
  uVar4 = FUN_00f220ec(uVar4,pvVar3,uVar1);
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  uVar4 = FUN_00f220ec(uVar4,pbVar2,uVar1);
                    /* try { // try from 00f1dba0 to 00f1dbb3 has its CatchHandler @ 00f1dc88 */
  FUN_00f1c8c0(local_90,&DAT_002ad897);
  uVar1 = (ulong)(local_90[0] >> 1);
  pvVar3 = (void *)((ulong)local_90 | 1);
  if ((local_90[0] & 1) != 0) {
    uVar1 = local_88;
    pvVar3 = local_80;
  }
                    /* try { // try from 00f1dbd0 to 00f1dbd7 has its CatchHandler @ 00f1dc48 */
  FUN_00f220ec(uVar4,pvVar3,uVar1);
  if ((local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if ((local_48[0] & 1) != 0) {
    operator_delete(local_38);
  }
  return;
}

