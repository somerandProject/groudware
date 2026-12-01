// rea decompile_all
// name: FUN_00f3ae8c
// address: 0xf3ae8c
// body: available
// range: 0xf3ae8c-0xf3b0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f3ae8c(long param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  byte local_c0 [8];
  ulong local_b8;
  void *local_b0;
  byte local_a8 [8];
  ulong local_a0;
  void *local_98;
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
  
  lVar5 = *(long *)(param_1 + 0x68);
  if (lVar5 != 0) {
    FUN_00f1c8c0(local_48,&DAT_002b563d);
    uVar1 = (ulong)(local_48[0] >> 1);
    pvVar3 = (void *)((ulong)local_48 | 1);
    if ((local_48[0] & 1) != 0) {
      uVar1 = local_40;
      pvVar3 = local_38;
    }
                    /* try { // try from 00f3aee0 to 00f3aee7 has its CatchHandler @ 00f3b14c */
    uVar4 = FUN_00f220ec(lVar5,pvVar3,uVar1);
                    /* try { // try from 00f3aef0 to 00f3aefb has its CatchHandler @ 00f3b148 */
    FUN_00f7d464(local_60,*(undefined4 *)(param_1 + 0xe0));
    uVar1 = (ulong)(local_60[0] >> 1);
    pvVar3 = (void *)((ulong)local_60 | 1);
    if ((local_60[0] & 1) != 0) {
      uVar1 = local_58;
      pvVar3 = local_50;
    }
                    /* try { // try from 00f3af18 to 00f3af1f has its CatchHandler @ 00f3b138 */
    uVar4 = FUN_00f220ec(uVar4,pvVar3,uVar1);
                    /* try { // try from 00f3af24 to 00f3af37 has its CatchHandler @ 00f3b134 */
    FUN_00f1c8c0(local_78,&DAT_002c4703);
    uVar1 = (ulong)(local_78[0] >> 1);
    pvVar3 = (void *)((ulong)local_78 | 1);
    if ((local_78[0] & 1) != 0) {
      uVar1 = local_70;
      pvVar3 = local_68;
    }
                    /* try { // try from 00f3af54 to 00f3af5b has its CatchHandler @ 00f3b130 */
    uVar4 = FUN_00f220ec(uVar4,pvVar3,uVar1);
                    /* try { // try from 00f3af60 to 00f3af6f has its CatchHandler @ 00f3b1b8 */
    pthread_self();
    FUN_00f7d544(local_90);
    uVar1 = (ulong)(local_90[0] >> 1);
    pvVar3 = (void *)((ulong)local_90 | 1);
    if ((local_90[0] & 1) != 0) {
      uVar1 = local_88;
      pvVar3 = local_80;
    }
                    /* try { // try from 00f3af8c to 00f3af93 has its CatchHandler @ 00f3b120 */
    uVar4 = FUN_00f220ec(uVar4,pvVar3,uVar1);
                    /* try { // try from 00f3af98 to 00f3afab has its CatchHandler @ 00f3b11c */
    FUN_00f1c8c0(local_a8,&DAT_002ac0fb);
    uVar1 = (ulong)(local_a8[0] >> 1);
    pvVar3 = (void *)((ulong)local_a8 | 1);
    if ((local_a8[0] & 1) != 0) {
      uVar1 = local_a0;
      pvVar3 = local_98;
    }
                    /* try { // try from 00f3afc8 to 00f3afeb has its CatchHandler @ 00f3b15c */
    uVar4 = FUN_00f220ec(uVar4,pvVar3,uVar1);
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar2 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar2 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    uVar4 = FUN_00f220ec(uVar4,pbVar2,uVar1);
                    /* try { // try from 00f3aff0 to 00f3b003 has its CatchHandler @ 00f3b118 */
    FUN_00f1c8c0(local_c0,&DAT_002ad897);
    uVar1 = (ulong)(local_c0[0] >> 1);
    pvVar3 = (void *)((ulong)local_c0 | 1);
    if ((local_c0[0] & 1) != 0) {
      uVar1 = local_b8;
      pvVar3 = local_b0;
    }
                    /* try { // try from 00f3b020 to 00f3b027 has its CatchHandler @ 00f3b0c8 */
    FUN_00f220ec(uVar4,pvVar3,uVar1);
    if ((local_c0[0] & 1) != 0) {
      operator_delete(local_b0);
    }
    if ((local_a8[0] & 1) != 0) {
      operator_delete(local_98);
    }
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
  }
  return;
}

