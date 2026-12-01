// rea decompile_all
// name: FUN_00f8297c
// address: 0xf8297c
// body: available
// range: 0xf8297c-0xf82aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f8297c(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  void *__dest;
  uint uVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x38);
  __dest = *(void **)(lVar4 + 0x40);
  if (__dest == (void *)0x0) {
    __dest = (void *)(**(code **)(param_1 + 0x40))
                               (*(undefined8 *)(param_1 + 0x50),
                                1 << (ulong)(*(uint *)(lVar4 + 0x30) & 0x1f),1);
    *(void **)(lVar4 + 0x40) = __dest;
    if (__dest == (void *)0x0) {
      return 1;
    }
  }
  uVar3 = *(uint *)(lVar4 + 0x34);
  if (uVar3 == 0) {
    *(undefined8 *)(lVar4 + 0x38) = 0;
    uVar3 = 1 << (ulong)(*(uint *)(lVar4 + 0x30) & 0x1f);
    *(uint *)(lVar4 + 0x34) = uVar3;
  }
  uVar2 = param_2 - *(int *)(param_1 + 0x20);
  if (uVar2 < uVar3) {
    uVar3 = uVar3 - *(uint *)(lVar4 + 0x3c);
    uVar1 = uVar2;
    if (uVar3 <= uVar2) {
      uVar1 = uVar3;
    }
    memcpy((void *)((long)__dest + (ulong)*(uint *)(lVar4 + 0x3c)),
           (void *)(*(long *)(param_1 + 0x18) - (ulong)uVar2),(ulong)uVar1);
    uVar2 = uVar2 - uVar1;
    if (uVar2 == 0) {
      uVar3 = *(int *)(lVar4 + 0x3c) + uVar1;
      uVar2 = 0;
      if (uVar3 != *(uint *)(lVar4 + 0x34)) {
        uVar2 = uVar3;
      }
      *(uint *)(lVar4 + 0x3c) = uVar2;
      if (*(uint *)(lVar4 + 0x38) < *(uint *)(lVar4 + 0x34)) {
        *(uint *)(lVar4 + 0x38) = *(uint *)(lVar4 + 0x38) + uVar1;
      }
    }
    else {
      memcpy(*(void **)(lVar4 + 0x40),(void *)(*(long *)(param_1 + 0x18) - (ulong)uVar2),
             (ulong)uVar2);
      *(undefined4 *)(lVar4 + 0x38) = *(undefined4 *)(lVar4 + 0x34);
      *(uint *)(lVar4 + 0x3c) = uVar2;
    }
  }
  else {
    memcpy(__dest,(void *)(*(long *)(param_1 + 0x18) - (ulong)uVar3),(ulong)uVar3);
    *(undefined4 *)(lVar4 + 0x38) = *(undefined4 *)(lVar4 + 0x34);
    *(undefined4 *)(lVar4 + 0x3c) = 0;
  }
  return 0;
}

