// rea decompile_all
// name: FUN_00f4b4bc
// address: 0xf4b4bc
// body: available
// range: 0xf4b4bc-0xf4b5eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f4b4bc(long param_1,long param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  byte bVar4;
  byte *pbVar5;
  void *__src;
  ulong uVar6;
  
  pbVar1 = *(byte **)(param_1 + 0x60);
  pbVar2 = *(byte **)(param_1 + 0x68);
  if (pbVar2 != pbVar1) {
    bVar4 = pbVar2[-0x18];
    pbVar5 = pbVar2 + -0x18;
    while( true ) {
      if ((bVar4 & 1) != 0) {
        operator_delete(*(void **)(pbVar2 + -8));
      }
      if (pbVar1 == pbVar5) break;
      bVar4 = pbVar5[-0x18];
      pbVar2 = pbVar5;
      pbVar5 = pbVar5 + -0x18;
    }
  }
  *(byte **)(param_1 + 0x68) = pbVar1;
  *(undefined8 *)(param_1 + 0x78) = 0xffffffffffffffff;
  if (param_1 != param_2) {
    uVar6 = *(ulong *)(param_2 + 0x10);
    lVar3 = *(long *)(param_2 + 0x18);
    if ((*(byte *)(param_2 + 8) & 1) == 0) {
      lVar3 = param_2 + 9;
      uVar6 = (ulong)(*(byte *)(param_2 + 8) >> 1);
    }
    FUN_00f21f2c(param_1 + 8,lVar3,uVar6);
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x80);
  *(undefined1 *)(param_1 + 0xa0) = *(undefined1 *)(param_2 + 0xa0);
  __src = *(void **)(param_2 + 0x48);
  if (__src == (void *)0x0) {
    if (*(void **)(param_1 + 0x48) != (void *)0x0) {
      free(*(void **)(param_1 + 0x48));
      *(undefined8 *)(param_1 + 0x48) = 0;
    }
  }
  else {
    uVar6 = *(ulong *)(param_2 + 0x50);
    if (*(ulong *)(param_1 + 0x50) < uVar6) {
      FUN_00f343c4(param_1 + 0x40,uVar6,0);
      __src = *(void **)(param_2 + 0x48);
      uVar6 = *(ulong *)(param_1 + 0x50);
    }
    else {
      *(ulong *)(param_1 + 0x50) = uVar6;
    }
    memcpy(*(void **)(param_1 + 0x48),__src,uVar6 << 3);
  }
  *(undefined1 *)(param_1 + 0x58) = *(undefined1 *)(param_2 + 0x58);
  *(undefined1 *)(param_1 + 0x59) = *(undefined1 *)(param_2 + 0x59);
  return;
}

