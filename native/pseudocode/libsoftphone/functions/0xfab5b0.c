// rea decompile_all
// name: WebRtc_AllocateHistoryBufferMemory
// address: 0xfab5b0
// body: available
// range: 0xfab5b0-0xfab713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WebRtc_AllocateHistoryBufferMemory(BinaryDelayEstimator*, int) */

ulong WebRtc_AllocateHistoryBufferMemory(BinaryDelayEstimator *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  
  plVar7 = *(long **)(param_1 + 0x50);
  uVar5 = (ulong)(uint)param_2;
  if ((int)plVar7[2] != param_2) {
    uVar5 = -(ulong)((uint)param_2 >> 0x1f) & 0xfffffffc00000000 | uVar5 << 2;
    pvVar3 = realloc((void *)plVar7[1],uVar5);
    plVar7[1] = (long)pvVar3;
    pvVar3 = realloc((void *)*plVar7,uVar5);
    iVar2 = (int)plVar7[2];
    *plVar7 = (long)pvVar3;
    uVar1 = 0;
    if (plVar7[1] != 0 && pvVar3 != (void *)0x0) {
      uVar1 = param_2;
    }
    uVar5 = (ulong)uVar1;
    if (iVar2 < (int)uVar1) {
      uVar6 = -(ulong)(uVar1 - iVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar1 - iVar2) << 2;
      memset((void *)(plVar7[1] + (long)iVar2 * 4),0,uVar6);
      memset((void *)(*plVar7 + (long)(int)plVar7[2] * 4),0,uVar6);
    }
    *(uint *)(plVar7 + 2) = uVar1;
  }
  uVar1 = (int)uVar5 + 1;
  uVar6 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
  pvVar3 = realloc(*(void **)param_1,uVar6);
  *(void **)param_1 = pvVar3;
  pvVar3 = realloc(*(void **)(param_1 + 8),-(uVar5 >> 0x1f) & 0xfffffffc00000000 | uVar5 << 2);
  *(void **)(param_1 + 8) = pvVar3;
  pvVar3 = realloc(*(void **)(param_1 + 0x40),uVar6);
  *(void **)(param_1 + 0x40) = pvVar3;
  if (((*(long *)param_1 == 0) || (pvVar3 == (void *)0x0)) || (*(long *)(param_1 + 8) == 0)) {
    uVar5 = 0;
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar4 = (int)uVar5;
  if (iVar2 < iVar4) {
    uVar6 = -(ulong)((uint)(iVar4 - iVar2) >> 0x1f) & 0xfffffffc00000000 |
            (ulong)(uint)(iVar4 - iVar2) << 2;
    memset((void *)(*(long *)param_1 + (long)iVar2 * 4),0,uVar6);
    memset((void *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x1c) * 4),0,uVar6);
    memset((void *)(*(long *)(param_1 + 0x40) + (long)*(int *)(param_1 + 0x1c) * 4),0,uVar6);
  }
  *(int *)(param_1 + 0x1c) = iVar4;
  return uVar5;
}

