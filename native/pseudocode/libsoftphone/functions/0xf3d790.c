// rea decompile_all
// name: FUN_00f3d790
// address: 0xf3d790
// body: available
// range: 0xf3d790-0xf3d8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f3d790(long param_1)

{
  void *pvVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  ulong *puVar6;
  byte local_78 [16];
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  byte local_48 [16];
  void *local_38;
  
  lVar3 = FUN_00f4f4a8(*(undefined8 *)(param_1 + 0xf8));
  lVar4 = FUN_00f4f4a0(*(undefined8 *)(param_1 + 0xf8));
  puVar2 = PTR_s_segments_0141b830;
  if (lVar3 != lVar4) {
    uVar5 = FUN_00f4f4a0(*(undefined8 *)(param_1 + 0xf8));
    FUN_00f23988(local_48,puVar2,&DAT_002bc31a,uVar5);
    if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 00f3d800 to 00f3d813 has its CatchHandler @ 00f3d904 */
      FUN_00f1f248(local_78,"now delete partial segments file \"",local_48);
                    /* try { // try from 00f3d814 to 00f3d827 has its CatchHandler @ 00f3d8e4 */
      puVar6 = (ulong *)FUN_00f1cf34(local_78,&DAT_00290f8a,1);
      local_50 = (void *)puVar6[2];
      uStack_58 = puVar6[1];
      local_60 = *puVar6;
      puVar6[1] = 0;
      puVar6[2] = 0;
      *puVar6 = 0;
                    /* try { // try from 00f3d840 to 00f3d84b has its CatchHandler @ 00f3d8ac */
      FUN_00f3ae8c(param_1,&local_60);
      if ((local_60 & 1) != 0) {
        operator_delete(local_50);
      }
      if ((local_78[0] & 1) != 0) {
        operator_delete(local_68);
      }
    }
    pvVar1 = (void *)((ulong)local_48 | 1);
    if ((local_48[0] & 1) != 0) {
      pvVar1 = local_38;
    }
                    /* try { // try from 00f3d884 to 00f3d887 has its CatchHandler @ 00f3d908 */
    FUN_00f1f448(*(undefined8 *)(param_1 + 0x98),pvVar1);
    if ((local_48[0] & 1) != 0) {
      operator_delete(local_38);
    }
  }
  return;
}

