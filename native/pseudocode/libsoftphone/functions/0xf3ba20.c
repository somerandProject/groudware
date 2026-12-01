// rea decompile_all
// name: FUN_00f3ba20
// address: 0xf3ba20
// body: available
// range: 0xf3ba20-0xf3bb9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f3ba20(long param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong *puVar6;
  long *plVar7;
  byte local_a0 [8];
  ulong local_98;
  void *local_90;
  byte local_88 [16];
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  
  iVar2 = FUN_00f24788(*(undefined8 *)(param_1 + 0x90));
  if (iVar2 != -1) {
    plVar7 = *(long **)(param_1 + 0x30);
    uVar4 = FUN_00f4666c();
    uVar5 = (**(code **)(*plVar7 + 0x18))(plVar7,uVar4);
    if ((uVar5 & 1) != 0) {
      iVar2 = FUN_00f24788(*(undefined8 *)(param_1 + 0x90));
      iVar3 = FUN_00f46664(plVar7);
      if (iVar3 != iVar2) {
        if (*(long *)(param_1 + 0x68) != 0) {
          FUN_00f1c8c0(local_88,"now push maxBufferedDocs ");
                    /* try { // try from 00f3ba9c to 00f3baab has its CatchHandler @ 00f3bc1c */
          FUN_00f7d464(local_a0,iVar2);
          uVar5 = (ulong)(local_a0[0] >> 1);
          pvVar1 = (void *)((ulong)local_a0 | 1);
          if ((local_a0[0] & 1) != 0) {
            uVar5 = local_98;
            pvVar1 = local_90;
          }
                    /* try { // try from 00f3bac8 to 00f3bacf has its CatchHandler @ 00f3bbfc */
          puVar6 = (ulong *)FUN_00f1cf34(local_88,pvVar1,uVar5);
          local_60 = (void *)puVar6[2];
          uStack_68 = puVar6[1];
          local_70 = *puVar6;
          puVar6[1] = 0;
          puVar6[2] = 0;
          *puVar6 = 0;
                    /* try { // try from 00f3bae8 to 00f3bafb has its CatchHandler @ 00f3bbdc */
          puVar6 = (ulong *)FUN_00f1cf34(&local_70," to LogDocMergePolicy",0x15);
          local_40 = (void *)puVar6[2];
          uStack_48 = puVar6[1];
          local_50 = *puVar6;
          puVar6[1] = 0;
          puVar6[2] = 0;
          *puVar6 = 0;
                    /* try { // try from 00f3bb14 to 00f3bb1f has its CatchHandler @ 00f3bb9c */
          FUN_00f3ae8c(param_1,&local_50);
          if ((local_50 & 1) != 0) {
            operator_delete(local_40);
          }
          if ((local_70 & 1) != 0) {
            operator_delete(local_60);
          }
          if ((local_a0[0] & 1) != 0) {
            operator_delete(local_90);
          }
          if ((local_88[0] & 1) != 0) {
            operator_delete(local_78);
          }
        }
        FUN_00f46658(plVar7,iVar2);
      }
    }
  }
  return;
}

