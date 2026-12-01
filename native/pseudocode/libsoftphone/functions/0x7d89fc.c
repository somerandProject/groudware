// rea decompile_all
// name: FUN_007d89fc
// address: 0x7d89fc
// body: available
// range: 0x7d89fc-0x7d8b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d89fc(undefined8 param_1,long *param_2)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  undefined **local_a0;
  undefined8 local_98;
  undefined7 uStack_90;
  undefined1 local_89;
  undefined7 uStack_88;
  bool local_81;
  undefined **local_80;
  undefined8 local_78;
  undefined **local_70;
  long local_68;
  
  local_a0 = &PTR_FUN_013a97c0;
  local_98 = 0;
                    /* try { // try from 007d8a34 to 007d8a3b has its CatchHandler @ 007d8b68 */
  FUN_007d8bb8(param_1,(int)param_2[1],&local_a0);
  FUN_0126cb58(&local_a0);
  uVar3 = *(uint *)(param_2 + 1);
  if (uVar3 != 0) {
    lVar6 = 0;
    iVar5 = 0;
    do {
      lVar4 = *param_2;
      lVar1 = lVar4 + *(long *)(*(long *)(lVar4 + lVar6) + -0x18) + lVar6;
      local_78 = *(undefined8 *)(lVar1 + 8);
      local_68 = *(long *)(lVar1 + 0x18);
      if (local_68 != 0) {
        *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
      }
      local_a0 = &PTR_FUN_013bedc8;
      local_80 = &PTR_FUN_013bedf0;
      local_70 = &PTR_FUN_013a97c0;
      local_98 = 0;
      uStack_90 = 0;
      local_89 = 0;
      uStack_88 = 0;
      local_81 = true;
      bVar2 = *(char *)(lVar4 + lVar6 + 0x1f) == '\0';
      if (bVar2) {
                    /* try { // try from 007d8ae8 to 007d8af7 has its CatchHandler @ 007d8b74 */
        FUN_0121c350(&local_98,lVar4 + lVar6 + 8,0,0x7fffffff);
      }
      local_81 = !bVar2;
      local_a0 = &PTR_FUN_013bed48;
      local_80 = &PTR_FUN_013bed70;
                    /* try { // try from 007d8b08 to 007d8b17 has its CatchHandler @ 007d8b90 */
      FUN_007d8ccc(param_1,iVar5,&local_a0);
      FUN_012c2f94(&local_a0,&PTR_PTR_013bed88);
      local_80 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_70);
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 0x40;
    } while ((ulong)uVar3 * 0x40 != lVar6);
  }
  return;
}

