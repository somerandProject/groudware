// rea decompile_all
// name: FUN_0123b208
// address: 0x123b208
// body: available
// range: 0x123b208-0x123b31f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0123b208(long param_1,undefined8 param_2,long param_3)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  long local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  local_38 = 0x10;
  sVar1 = 0;
  if (*(short *)(param_1 + 0x158) != 7) {
    sVar1 = *(short *)(param_1 + 0x158) + 1;
  }
  local_28 = 0x10;
  local_40 = param_1 + (long)sVar1 * 0x20;
  *(short *)(param_1 + 0x158) = sVar1;
  local_30 = param_2;
  FUN_009e3e18(&local_40,&local_30);
  lVar5 = 0;
  uVar2 = 0;
  do {
    uVar2 = uVar2 + (int)*(short *)(param_3 + lVar5) * (int)*(short *)(param_3 + lVar5);
    if (uVar2 >> 0x1e != 0) {
      uVar2 = 0x3fffffff;
      goto LAB_0123b290;
    }
    lVar5 = lVar5 + 2;
  } while (lVar5 != 0x200);
  if (uVar2 != 0) {
LAB_0123b290:
    uVar4 = uVar2 ^ uVar2 >> 0x1f;
    if ((int)uVar4 < 0x40000000) {
      uVar3 = 0;
      do {
        uVar4 = uVar4 * 2;
        uVar3 = uVar3 + 1;
      } while ((int)uVar4 < 0x40000000);
      goto LAB_0123b2bc;
    }
  }
  uVar3 = 0;
LAB_0123b2bc:
  uVar2 = uVar2 << (ulong)(uVar3 & 0x1f);
  if ((int)uVar2 < 1) {
    sVar1 = -0x400;
  }
  else {
    lVar5 = (ulong)(uVar2 >> 0x19) * 2;
    iVar6 = (int)*(short *)((long)&DAT_00333580 + lVar5);
    sVar1 = (short)(char)((iVar6 + ((*(short *)((long)&DAT_00333580 + lVar5 + 2) - iVar6) *
                                    (uVar2 >> 10 & 0x7fff) >> 0xf)) * 0x10000 >> 0x18) +
            (short)uVar3 * -0x80 + 0xb00;
  }
  *(short *)(param_1 + (long)*(short *)(param_1 + 0x158) * 2 + 0x140) = sVar1;
  return;
}

