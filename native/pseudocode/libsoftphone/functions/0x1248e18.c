// rea decompile_all
// name: FUN_01248e18
// address: 0x1248e18
// body: available
// range: 0x1248e18-0x1248f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01248e18(undefined8 param_1,short param_2,short param_3,undefined8 param_4,ushort param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  int local_48;
  int local_44;
  
  iVar3 = FUN_012458c4(param_1,param_1,0x40,&local_44);
  iVar4 = (int)param_3 * (int)param_3;
  uVar1 = iVar4 * 2;
  if ((iVar4 == 0) || (uVar5 = uVar1 ^ (int)uVar1 >> 0x1f, 0x3fffffff < (int)uVar5)) {
    uVar5 = 0;
  }
  else {
    sVar8 = 0;
    do {
      uVar5 = uVar5 * 2;
      sVar8 = sVar8 + 1;
    } while ((int)uVar5 < 0x40000000);
    uVar5 = (uint)sVar8;
  }
  iVar4 = FUN_012458c4(param_4,param_4,0x40,&local_48);
  uVar7 = 0;
  if (param_5 != 0) {
    if (param_5 == 0xffff) {
      uVar7 = 0xf;
    }
    else {
      iVar6 = (int)(short)(param_5 ^ (ushort)((uint)(int)(short)param_5 >> 0xf));
      if (iVar6 < 0x4000) {
        sVar8 = 0;
        do {
          sVar8 = sVar8 + 1;
          iVar6 = (int)(short)(iVar6 << 1);
        } while (iVar6 < 0x4000);
        uVar7 = (uint)sVar8;
      }
      else {
        uVar7 = 0;
      }
    }
  }
  iVar6 = (int)(short)param_5 << (ulong)(uVar7 & 0x1f);
  iVar3 = ((int)(uVar1 << (ulong)(uVar5 & 0x1f)) >> 0x10) * (iVar3 >> 0x10);
  iVar2 = (local_44 + param_2 * -2) - (uVar5 + local_48 + uVar7 * -2);
  iVar4 = ((uint)(iVar6 * iVar6) >> 0xf) * (iVar4 >> 0x10);
  uVar1 = iVar2 - 10;
  if ((int)uVar1 < 0) {
    iVar4 = iVar4 >> 0x10;
    iVar3 = (iVar3 >> 0xf) >> (1 - uVar1 & 0x1f);
    if (uVar1 < 0xffffffe2) {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = iVar3 >> 0x10;
    iVar4 = (iVar4 >> 0xf) >> (iVar2 - 9U & 0x1f);
  }
  iVar6 = iVar3 + iVar4 + 1;
  iVar2 = 0;
  if (iVar6 != 0) {
    iVar2 = ((iVar3 - iVar4) * 0x8000) / iVar6;
  }
  return iVar2;
}

