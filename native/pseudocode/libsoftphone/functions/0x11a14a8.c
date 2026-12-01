// rea decompile_all
// name: FUN_011a14a8
// address: 0x11a14a8
// body: available
// range: 0x11a14a8-0x11a160f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_011a14a8(long *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  size_t __n;
  ulong uVar5;
  undefined1 *local_80;
  undefined4 local_78;
  long local_70;
  int local_68;
  long local_60;
  int local_58;
  undefined1 auStack_34 [4];
  
  if (0xffff0002 < (int)param_1[1] * 2 - 0xffffU && (int)param_1[1] != -1) {
    lVar2 = param_2[1];
    iVar1 = (int)lVar2 + 2;
    FUN_0070e38c(param_2,iVar1);
    lVar3 = param_2[1];
    *(int *)(param_2 + 1) = iVar1;
    __n = (long)iVar1 - (long)(int)lVar3;
    if ((int)__n != 0) {
      memset((void *)(*param_2 + (long)(int)lVar3),0,__n);
    }
    if ((int)param_1[1] != 0) {
      uVar5 = 0;
      do {
        local_78 = 2;
        local_80 = auStack_34;
        plVar4 = (long *)FUN_0104a664(&local_80,0,*(undefined2 *)(*param_1 + uVar5 * 2),2);
        local_58 = (int)plVar4[1];
        local_60 = *plVar4;
        if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < local_58) {
                    /* try { // try from 011a15bc to 011a15c7 has its CatchHandler @ 011a1610 */
          FUN_008eb614(param_2,&local_60);
        }
        else {
          local_68 = (int)param_2[1] + local_58;
          local_70 = *param_2;
          *(int *)(param_2 + 1) = local_68;
          FUN_0070e430(&local_70,&local_60);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != *(uint *)(param_1 + 1));
    }
    local_58 = (int)param_2[1];
    local_60 = *param_2;
    FUN_0104a664(&local_60,(int)lVar2,local_58 - iVar1,2);
  }
  return param_2;
}

