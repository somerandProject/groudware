// rea decompile_all
// name: FUN_00a94b08
// address: 0xa94b08
// body: available
// range: 0xa94b08-0xa94d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a94b08(byte *param_1,byte param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long *local_50;
  
  *param_1 = param_2;
  if ((param_2 & 1) == 0) {
    if (*(int *)(param_1 + 0x18) != 0) {
      lVar7 = *(long *)(param_1 + 0x10);
      lVar8 = lVar7 + (long)*(int *)(param_1 + 0x18) * 0x18;
      do {
        lVar4 = *(long *)(lVar7 + 8);
        plVar5 = *(long **)(lVar7 + 0x10);
        if (plVar5 == (long *)0x0) {
          local_50 = (long *)0x0;
        }
        else {
          FUN_013a0a00(1,plVar5 + 1);
          local_50 = plVar5;
          if (plVar5 != (long *)0x0) {
            FUN_013a0a00(1,plVar5 + 1);
          }
        }
        if ((lVar4 != 0) && (puVar3 = *(undefined8 **)(lVar4 + 0x38), puVar3 != (undefined8 *)0x0))
        {
                    /* try { // try from 00a94bc4 to 00a94bc7 has its CatchHandler @ 00a94d14 */
          (**(code **)*puVar3)(puVar3,*(undefined8 *)(lVar4 + 8),lVar4 + 0x44);
        }
        if ((local_50 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_50 + 1), iVar1 == 1)
           ) {
                    /* try { // try from 00a94bec to 00a94bf3 has its CatchHandler @ 00a94d10 */
          (**(code **)(*local_50 + 0x10))(local_50);
          iVar1 = FUN_013a0a00(0xffffffff,(long)local_50 + 0xc);
          if (iVar1 == 1) {
            (**(code **)(*local_50 + 8))(local_50);
          }
        }
        if ((plVar5 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar1 == 1)) {
                    /* try { // try from 00a94c3c to 00a94c43 has its CatchHandler @ 00a94d0c */
          (**(code **)(*plVar5 + 0x10))(plVar5);
          iVar1 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
          if (iVar1 == 1) {
            (**(code **)(*plVar5 + 8))(plVar5);
          }
        }
        lVar7 = lVar7 + 0x18;
      } while (lVar7 != lVar8);
      iVar1 = *(int *)(param_1 + 0x18);
      if (iVar1 != 0) {
        iVar6 = iVar1;
        while( true ) {
          iVar6 = iVar6 + -1;
          *(int *)(param_1 + 0x18) = (int)((long)iVar1 + -1);
          plVar5 = *(long **)(*(long *)(param_1 + 0x10) + ((long)iVar1 + -1) * 0x18 + 0x10);
          if ((plVar5 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar1 == 1))
          {
                    /* try { // try from 00a94cb4 to 00a94cbb has its CatchHandler @ 00a94d08 */
            (**(code **)(*plVar5 + 0x10))(plVar5);
            iVar1 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
            if (iVar1 == 1) {
              (**(code **)(*plVar5 + 8))(plVar5);
            }
          }
          if (iVar6 == 0) break;
          iVar1 = *(int *)(param_1 + 0x18);
        }
      }
    }
    param_1[1] = 0;
  }
  else {
    uVar2 = FUN_01237304();
    *(undefined8 *)(param_1 + 8) = uVar2;
  }
  return;
}

