// rea decompile_all
// name: FUN_00e356f0
// address: 0xe356f0
// body: available
// range: 0xe356f0-0xe3581f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e357dc) */
/* WARNING: Removing unreachable block (ram,0x00e357f0) */

long FUN_00e356f0(long param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  ulong uVar10;
  undefined4 *local_70;
  undefined4 local_68;
  
  if ((int)param_2[1] != 0) {
    lVar9 = 0;
    uVar10 = 0;
    do {
      puVar1 = (undefined8 *)(*param_2 + lVar9);
      uVar3 = *(undefined4 *)(puVar1 + 1);
      puVar2 = &DAT_002bc31a;
      if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)*puVar1;
      }
      local_70 = &DAT_002bc31a;
      if ((undefined4 *)puVar1[2] != (undefined4 *)0x0) {
        local_70 = (undefined4 *)puVar1[2];
      }
      local_68 = *(undefined4 *)(puVar1 + 3);
      uVar5 = FUN_0121b4a8(&local_70);
      local_70 = puVar2;
      local_68 = uVar3;
                    /* try { // try from 00e35798 to 00e357a3 has its CatchHandler @ 00e35820 */
      lVar6 = FUN_008ad5b4(param_1 + 0x20,&local_70);
      lVar7 = *(long *)(lVar6 + 8);
      *(undefined8 *)(lVar6 + 8) = uVar5;
      if (*(int *)(lVar7 + -4) != 0) {
        pvVar8 = (void *)(lVar7 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar4 == 1) {
          operator_delete__(pvVar8);
        }
      }
      uVar10 = uVar10 + 1;
      lVar9 = lVar9 + 0x20;
    } while (uVar10 != *(uint *)(param_2 + 1));
  }
  return param_1;
}

