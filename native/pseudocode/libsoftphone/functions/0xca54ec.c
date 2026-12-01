// rea decompile_all
// name: FUN_00ca54ec
// address: 0xca54ec
// body: available
// range: 0xca54ec-0xca565b inclusive
// range: 0xca5714-0xca572f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ca54ec(long param_1,void *param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulong __n;
  long *plVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *local_58;
  long *local_38;
  
  if (0 < (int)param_3) {
    iVar5 = *(int *)(param_1 + 0x58);
    do {
      lVar1 = **(long **)(param_1 + 0x50);
      uVar2 = (int)((ulong)((*(long **)(param_1 + 0x50))[1] - lVar1) >> 1) - iVar5;
      if ((int)param_3 <= (int)uVar2) {
        uVar2 = param_3;
      }
      if (0 < (int)uVar2) {
        __n = (ulong)(int)(uVar2 << 1);
        if ((__n & 0xe) == 0 && __n >> 4 < 9) {
                    /* WARNING: Could not recover jumptable at 0x00ca5658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((long)*(int *)(&DAT_002d5884 + (__n >> 4) * 4) + 0xca564c))();
          return;
        }
        memmove((void *)(lVar1 + (long)iVar5 * 2),param_2,__n);
        param_3 = param_3 - uVar2;
        param_2 = (void *)((long)param_2 + (ulong)uVar2 * 2);
        iVar5 = *(int *)(param_1 + 0x58) + uVar2;
        plVar4 = *(long **)(param_1 + 0x50);
        *(int *)(param_1 + 0x58) = iVar5;
        if (iVar5 == (int)((ulong)(plVar4[1] - *plVar4) >> 1)) {
          *(undefined8 *)(param_1 + 0x50) = 0;
                    /* try { // try from 00ca55c8 to 00ca55d3 has its CatchHandler @ 00ca5730 */
          local_38 = plVar4;
          FUN_00ca5744(param_1,&local_38);
          plVar4 = local_38;
          if (local_38 != (long *)0x0) {
            if ((void *)*local_38 != (void *)0x0) {
              operator_delete__((void *)*local_38);
            }
            operator_delete(plVar4);
          }
          local_38 = (long *)0xffffffffffffffff;
          FUN_00ca5810(&local_58,param_1,iVar5);
          puVar3 = local_58;
          local_58 = (undefined8 *)0x0;
          puVar6 = *(undefined8 **)(param_1 + 0x50);
          *(undefined8 **)(param_1 + 0x50) = puVar3;
          if ((puVar6 != puVar3) && (puVar6 != (undefined8 *)0x0)) {
            if ((void *)*puVar6 != (void *)0x0) {
              operator_delete__((void *)*puVar6);
            }
            operator_delete(puVar6);
            puVar3 = local_58;
            if (local_58 != (undefined8 *)0x0) {
              if ((void *)*local_58 != (void *)0x0) {
                operator_delete__((void *)*local_58);
              }
              operator_delete(puVar3);
            }
          }
          iVar5 = 0;
          *(undefined4 *)(param_1 + 0x58) = 0;
        }
      }
    } while (0 < (int)param_3);
  }
  return;
}

