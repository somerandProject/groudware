// rea decompile_all
// name: FUN_012f1438
// address: 0x12f1438
// body: available
// range: 0x12f1438-0x12f15af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012f1438(undefined8 param_1,long *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined **local_c0;
  undefined **ppuStack_b8;
  undefined **local_b0;
  undefined8 *puStack_a8;
  undefined **local_a0;
  long local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined **local_80;
  long local_78;
  undefined8 local_70;
  undefined4 local_68;
  
  local_c0 = &PTR_FUN_013a9c00;
  ppuStack_b8 = (undefined **)0x0;
                    /* try { // try from 012f1470 to 012f1477 has its CatchHandler @ 012f15b0 */
  FUN_0065be04(param_1,(int)param_2[1],&local_c0);
  FUN_0126cb58(&local_c0);
  uVar1 = *(uint *)(param_2 + 1);
  if (uVar1 != 0) {
    uVar5 = 0;
    lVar6 = 0x17;
    do {
      if (*(char *)(*param_2 + lVar6) == '\0') {
        puVar3 = (undefined8 *)((lVar6 + *param_2) - 0x10U & 0xfffffffffffffff8);
        puVar4 = (undefined4 *)*puVar3;
        local_88 = *(undefined4 *)(puVar3 + 1);
        local_90 = &DAT_002bc31a;
        if (puVar4 != (undefined4 *)0x0) {
          local_90 = puVar4;
        }
                    /* try { // try from 012f14f8 to 012f1503 has its CatchHandler @ 012f15bc */
        uVar2 = FUN_012cc900(&local_90);
      }
      else {
        uVar2 = 0;
      }
      local_80 = &PTR_FUN_013a97c0;
      local_78 = 0;
      local_70 = 0;
      local_68 = 0;
                    /* try { // try from 012f1510 to 012f151f has its CatchHandler @ 012f15d4 */
      FUN_0126c7c8(&local_80,uVar2,&local_70,3);
      local_b0 = (undefined **)&DAT_013a97e0;
      puStack_a8 = &DAT_014a30c8;
      local_80 = &PTR_FUN_013a9c00;
      local_98 = local_78;
      if (local_78 != 0) {
        *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
      }
      local_a0 = &PTR_FUN_013a97c0;
      FUN_0126cb58(&local_80);
      local_c0 = &PTR_LAB_013a9b88;
      ppuStack_b8 = &PTR_LAB_013a9bb8;
      local_b0 = &PTR_LAB_013a9be0;
                    /* try { // try from 012f1564 to 012f1573 has its CatchHandler @ 012f15c4 */
      FUN_0065bf18(param_1,uVar5 & 0xffffffff,&local_c0);
      local_b0 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_a0);
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 0x18;
    } while (uVar1 != uVar5);
  }
  return;
}

