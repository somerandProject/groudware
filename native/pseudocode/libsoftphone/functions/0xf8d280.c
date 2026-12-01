// rea decompile_all
// name: FUN_00f8d280
// address: 0xf8d280
// body: available
// range: 0xf8d280-0xf8d417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00f8d280(long param_1,long param_2,int param_3)

{
  byte bVar1;
  char *pcVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  if (*(char *)(param_1 + 0xc) == '\x01') {
    plVar3 = *(long **)(param_1 + 0x20);
    lVar4 = *(long *)(param_1 + 0x38);
    lVar6 = *plVar3;
    *plVar3 = lVar4 + plVar3[7];
    plVar3[7] = lVar6 - lVar4;
  }
  if (param_2 == 0) {
    if (*(int *)(*(long *)(param_1 + 0x10) + -8) == 0x46) {
      pcVar2 = (char *)FUN_00f9004c(*(undefined8 *)
                                     (*(long *)(*(long *)(param_1 + 0x10) + -0x10) + 0x18),param_3,0
                                   );
      goto LAB_00f8d3dc;
    }
LAB_00f8d3d8:
    pcVar2 = (char *)0x0;
    goto LAB_00f8d3dc;
  }
  plVar3 = *(long **)(param_2 + 0x78);
  if ((*(byte *)((long)plVar3 + 0x42) >> 1 & 1) == 0) {
    plVar5 = (long *)(*plVar3 + 0x10);
LAB_00f8d2dc:
    if (*(long **)(param_1 + 0x20) == plVar3) {
      plVar3 = (long *)(param_1 + 0x10);
    }
    else {
      plVar3 = (long *)plVar3[3];
    }
    pcVar2 = (char *)0x0;
    if ((param_3 < 1) || (*plVar3 - (long)plVar5 >> 4 < (long)param_3)) goto LAB_00f8d3dc;
    pcVar2 = "(*temporary)";
LAB_00f8d37c:
    param_3 = param_3 + -1;
  }
  else {
    if (-1 < param_3) {
      plVar5 = (long *)plVar3[4];
      pcVar2 = (char *)FUN_00f9004c(*(long *)(*(long *)*plVar3 + 0x18),param_3,
                                    (int)((ulong)(plVar3[5] -
                                                 *(long *)(*(long *)(*(long *)*plVar3 + 0x18) + 0x38
                                                          )) >> 2) + -1);
      if (pcVar2 == (char *)0x0) goto LAB_00f8d2dc;
      goto LAB_00f8d37c;
    }
    plVar5 = (long *)*plVar3;
    bVar1 = *(byte *)(*(long *)(*plVar5 + 0x18) + 10);
    param_3 = -param_3;
    if ((int)((int)((ulong)(plVar3[4] - (long)plVar5) >> 4) - (uint)bVar1) <= param_3)
    goto LAB_00f8d3d8;
    plVar5 = plVar5 + (ulong)bVar1 * 2;
    pcVar2 = "(*vararg)";
  }
  plVar3 = *(long **)(param_1 + 0x10);
  lVar4 = plVar5[(long)param_3 * 2];
  plVar3[1] = (plVar5 + (long)param_3 * 2)[1];
  *plVar3 = lVar4;
  *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 0x10;
LAB_00f8d3dc:
  if (*(char *)(param_1 + 0xc) == '\x01') {
    plVar3 = *(long **)(param_1 + 0x20);
    lVar4 = *(long *)(param_1 + 0x38);
    lVar6 = *plVar3;
    *plVar3 = lVar4 + plVar3[7];
    plVar3[7] = lVar6 - lVar4;
  }
  return pcVar2;
}

