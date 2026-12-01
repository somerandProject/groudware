// rea decompile_all
// name: FUN_010f9dcc
// address: 0x10f9dcc
// body: available
// range: 0x10f9dcc-0x10f9fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_010f9dcc(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *local_38;
  
  iVar3 = (int)param_1[1];
  if (iVar3 != 0) {
    iVar6 = iVar3;
    while( true ) {
      iVar6 = iVar6 + -1;
      pvVar5 = *(void **)(*param_1 + ((long)iVar3 + -1) * 8);
      *(int *)(param_1 + 1) = (int)((long)iVar3 + -1);
      if (pvVar5 != (void *)0x0) {
        iVar3 = *(int *)((long)pvVar5 + 0xd0) + -1;
        *(int *)((long)pvVar5 + 0xd0) = iVar3;
        if (iVar3 == 0) {
          FUN_010f9d48(pvVar5);
          operator_delete(pvVar5);
        }
      }
      if (iVar6 == 0) break;
      iVar3 = (int)param_1[1];
    }
  }
  if ((int)param_2[1] != 0) {
    lVar7 = 0;
    uVar8 = 0;
    do {
      local_38 = operator_new(0xd8);
      *(undefined4 *)(local_38 + 3) = 0;
      *(undefined4 *)(local_38 + 6) = 0;
      local_38[4] = (long)local_38 + 0x2c;
      local_38[5] = 0;
      *(undefined1 *)((long)local_38 + 0x1c) = 0;
      local_38[2] = (undefined1 *)((long)local_38 + 0x1c);
      local_38[9] = (long)local_38 + 0x54;
      local_38[10] = 0;
      *(undefined8 *)((long)local_38 + 0x3c) = 0;
      *(undefined8 *)((long)local_38 + 0x34) = 0;
      local_38[0xb] = (long)local_38 + 100;
      local_38[0xc] = 0;
      local_38[0x10] = (long)local_38 + 0x8c;
      local_38[0x11] = 0;
      *(undefined8 *)((long)local_38 + 0x74) = 0;
      *(undefined8 *)((long)local_38 + 0x6c) = 0;
      local_38[1] = 0;
      *local_38 = 1;
      local_38[0x17] = (long)local_38 + 0xc4;
      local_38[0x18] = 0;
      iVar3 = (int)param_1[1];
      iVar6 = *(int *)((long)param_1 + 0xc);
      *(undefined2 *)((long)local_38 + 0x44) = 0;
      *(undefined4 *)(local_38 + 0xd) = 0;
      *(undefined2 *)((long)local_38 + 0x7c) = 0;
      local_38[0x12] = (long)local_38 + 0x9c;
      local_38[0x13] = 0;
      *(undefined4 *)(local_38 + 0x14) = 0;
      *(undefined8 *)((long)local_38 + 0xac) = 0;
      *(undefined8 *)((long)local_38 + 0xa4) = 0;
      *(undefined2 *)((long)local_38 + 0xb4) = 0;
      local_38[0x19] = 0;
      *(undefined4 *)(local_38 + 0x1a) = 1;
      if (iVar3 == iVar6) {
                    /* try { // try from 010f9f1c to 010f9f2b has its CatchHandler @ 010f9fe4 */
        FUN_010fd9b8(param_1,(long)iVar3,0,&local_38);
        puVar1 = local_38;
        if (local_38 != (undefined8 *)0x0) {
          iVar3 = *(int *)(local_38 + 0x1a);
          *(int *)(local_38 + 0x1a) = iVar3 + -1;
          if (iVar3 + -1 == 0) {
            FUN_010f9d48(local_38);
            operator_delete(puVar1);
          }
        }
      }
      else {
        *(undefined8 **)(*param_1 + (long)iVar3 * 8) = local_38;
        *(int *)(param_1 + 1) = iVar3 + 1;
      }
      uVar2 = FUN_010f966c(*(undefined8 *)(*param_1 + (long)(int)param_1[1] * 8 + -8),
                           *param_2 + lVar7);
      if ((uVar2 & 1) == 0) {
        lVar4 = (long)(int)param_1[1] + -1;
        pvVar5 = *(void **)(*param_1 + lVar4 * 8);
        *(int *)(param_1 + 1) = (int)lVar4;
        if (pvVar5 != (void *)0x0) {
          iVar3 = *(int *)((long)pvVar5 + 0xd0) + -1;
          *(int *)((long)pvVar5 + 0xd0) = iVar3;
          if (iVar3 == 0) {
            FUN_010f9d48(pvVar5);
            operator_delete(pvVar5);
          }
        }
      }
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + 0xa0;
    } while (uVar8 != *(uint *)(param_2 + 1));
  }
  return param_1;
}

