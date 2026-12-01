// rea decompile_all
// name: FUN_007460bc
// address: 0x7460bc
// body: available
// range: 0x7460bc-0x746263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007460bc(long *param_1)

{
  undefined **ppuVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined **local_d0;
  undefined **local_c8;
  undefined **local_c0;
  undefined8 *puStack_b8;
  undefined **local_b0;
  long local_a8;
  long *local_a0;
  int local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined **local_80;
  long local_78;
  undefined8 local_70;
  undefined4 local_68;
  
  FUN_007462b4(&local_d0);
                    /* try { // try from 007460f4 to 007460fb has its CatchHandler @ 00746268 */
  (**(code **)(*local_d0 + 0x10))(&local_a0);
  ppuVar1 = local_c8;
  if ((local_c8 != (undefined **)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_c8 + 1), iVar2 == 1)
     ) {
                    /* try { // try from 00746120 to 00746127 has its CatchHandler @ 00746264 */
    (**(code **)(*ppuVar1 + 0x10))(ppuVar1);
    iVar2 = FUN_013a0a00(0xffffffff,(long)ppuVar1 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*ppuVar1 + 8))(ppuVar1);
    }
  }
  FUN_012d9814(param_1);
  if (local_98 != 0) {
    plVar4 = local_a0;
    do {
      local_90 = &DAT_002bc31a;
      if ((undefined4 *)*plVar4 != (undefined4 *)0x0) {
        local_90 = (undefined4 *)*plVar4;
      }
      local_88 = (undefined4)plVar4[1];
      lVar5 = *(long *)(*param_1 + -0x28);
                    /* try { // try from 007461bc to 007461c7 has its CatchHandler @ 0074629c */
      uVar3 = FUN_012cc900(&local_90);
      local_80 = &PTR_FUN_013a97c0;
      local_78 = 0;
      local_70 = 0;
      local_68 = 0;
                    /* try { // try from 007461d4 to 007461e3 has its CatchHandler @ 0074628c */
      FUN_0126c7c8(&local_80,uVar3,&local_70,3);
      local_80 = &PTR_FUN_013a9c00;
      local_c0 = (undefined **)&DAT_013a97e0;
      puStack_b8 = &DAT_014a30c8;
      local_a8 = local_78;
      if (local_78 != 0) {
        *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
      }
      local_b0 = &PTR_FUN_013a97c0;
      FUN_0126cb58(&local_80);
      local_d0 = &PTR_LAB_013a9b88;
      local_c8 = &PTR_LAB_013a9bb8;
      local_c0 = &PTR_LAB_013a9be0;
                    /* try { // try from 00746224 to 0074622b has its CatchHandler @ 0074627c */
      FUN_012d9e98((long)param_1 + lVar5,&local_d0);
      local_c0 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_b0);
      plVar4 = plVar4 + 2;
    } while (plVar4 != local_a0 + (long)local_98 * 2);
  }
  return;
}

