// rea decompile_all
// name: FUN_00fd6a4c
// address: 0xfd6a4c
// body: available
// range: 0xfd6a4c-0xfd6b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fd6a4c(undefined8 *param_1,uint param_2,byte *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  long local_28;
  
  if (param_2 < 2) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(uint *)((long)param_1 + 0x34) / 5 + 1;
    uVar1 = 0;
    if (uVar6 != 0) {
      uVar1 = (param_2 - 2) / uVar6;
    }
    uVar2 = 0;
    if (*(uint *)(param_1 + 6) != 0) {
      uVar2 = DAT_0141c028 / *(uint *)(param_1 + 6);
    }
    iVar3 = 2;
    if (uVar1 * uVar6 + 1 == uVar2) {
      iVar3 = 3;
    }
    uVar6 = iVar3 + uVar1 * uVar6;
  }
  iVar3 = FUN_00fb577c(*param_1,uVar6,&local_28,0);
  if (iVar3 == 0) {
    uVar6 = (~uVar6 + param_2) * 5;
    if ((int)uVar6 < 0) {
      FUN_00fd35fc();
      uVar4 = 0xd2e8;
    }
    else {
      lVar5 = *(long *)(local_28 + 8);
      *param_3 = *(byte *)(lVar5 + (ulong)uVar6);
      if (param_4 != (uint *)0x0) {
        uVar6 = *(uint *)(lVar5 + (ulong)uVar6 + 1);
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        *param_4 = uVar6 >> 0x10 | uVar6 << 0x10;
      }
      FUN_00fd35fc();
      if (0xfffffffa < *param_3 - 6) {
        return 0;
      }
      uVar4 = 54000;
    }
    iVar3 = 0xb;
    FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",uVar4,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
  }
  return iVar3;
}

