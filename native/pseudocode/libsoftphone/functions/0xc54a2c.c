// rea decompile_all
// name: FUN_00c54a2c
// address: 0xc54a2c
// body: available
// range: 0xc54a2c-0xc54c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c54a2c(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  int iVar8;
  long *local_118;
  undefined **local_110;
  long local_108;
  undefined8 *local_d8;
  undefined1 auStack_c8 [16];
  undefined **local_b8;
  undefined **local_b0;
  undefined8 *local_a8;
  undefined **local_a0;
  long local_98;
  long local_90;
  undefined8 *local_88;
  long alStack_78 [3];
  
  FUN_0073eb3c(&local_90,param_2);
  iVar8 = 0;
  do {
                    /* try { // try from 00c54abc to 00c54ac3 has its CatchHandler @ 00c54c6c */
    lVar3 = FUN_012e19c8(1);
    plVar4 = *(long **)(lVar3 + 8);
    local_108 = *(long *)((long)alStack_78 + *(long *)(local_90 + -0x18));
    if (local_108 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined8 *)(local_108 + 8);
      *(int *)(local_108 + 4) = *(int *)(local_108 + 4) + 1;
    }
    local_110 = &PTR_FUN_013aa8a8;
                    /* try { // try from 00c54b00 to 00c54b03 has its CatchHandler @ 00c54c60 */
    iVar2 = (**(code **)(*plVar4 + 0x558))(plVar4,uVar7);
    FUN_0126cb58(&local_110);
    if (iVar2 <= iVar8) {
      local_88 = &DAT_013a97e0;
      FUN_0126cb58(alStack_78);
      return;
    }
                    /* try { // try from 00c54b18 to 00c54b27 has its CatchHandler @ 00c54c58 */
    FUN_00c56244(&local_110,&local_90,iVar8);
    local_98 = local_108;
    local_a8 = &DAT_0143d8e0;
    if (local_108 != 0) {
      *(int *)(local_108 + 4) = *(int *)(local_108 + 4) + 1;
    }
    local_b8 = &PTR_LAB_013b8a58;
    local_b0 = &PTR_LAB_013b8a80;
    local_a0 = &PTR_FUN_013a97c0;
    FUN_0126cb58(&local_110);
                    /* try { // try from 00c54b68 to 00c54b73 has its CatchHandler @ 00c54c50 */
    FUN_00739160(&local_110,&local_b8);
    lVar3 = DAT_014693a0;
                    /* try { // try from 00c54b78 to 00c54b7f has its CatchHandler @ 00c54c4c */
    local_118 = (long *)FUN_012a18cc(&local_110);
    if (local_118 != (long *)0x0) {
      *(int *)((long)local_118 + 0xa4) = *(int *)((long)local_118 + 0xa4) + 1;
    }
                    /* try { // try from 00c54b98 to 00c54ba3 has its CatchHandler @ 00c54c3c */
    plVar5 = (long *)FUN_00906d14(lVar3 + 0x358,&local_118);
    plVar4 = local_118;
    if (local_118 != (long *)0x0) {
      if ((int)local_118[0x14] - 1U < 2) {
                    /* try { // try from 00c54bc0 to 00c54bc7 has its CatchHandler @ 00c54c38 */
        FUN_0096ea60(local_118);
      }
      iVar2 = *(int *)((long)plVar4 + 0xa4);
      iVar1 = iVar2 + -1;
      *(int *)((long)plVar4 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar2 < 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
    if (plVar5 == (long *)0x0) {
LAB_00c54a98:
                    /* try { // try from 00c54a98 to 00c54a9f has its CatchHandler @ 00c54c74 */
      FUN_00739e10(&local_b8);
    }
    else {
                    /* try { // try from 00c54bf4 to 00c54bff has its CatchHandler @ 00c54c74 */
      (**(code **)(*plVar5 + 0xa0))(plVar5);
      uVar6 = FUN_00902a14();
      if ((uVar6 & 1) != 0) goto LAB_00c54a98;
    }
    local_d8 = &DAT_013a97e0;
    FUN_0126cb58(auStack_c8);
    local_b0 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_a0);
    iVar8 = iVar8 + 1;
  } while( true );
}

