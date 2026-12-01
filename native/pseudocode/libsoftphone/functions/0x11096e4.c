// rea decompile_all
// name: FUN_011096e4
// address: 0x11096e4
// body: available
// range: 0x11096e4-0x11097f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011096e4(undefined8 param_1,long *param_2)

{
  ulong uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  byte *local_60;
  int iStack_58;
  undefined4 uStack_54;
  byte *local_50;
  undefined8 uStack_48;
  ulong local_28;
  
  iVar2 = (int)param_2[1];
  if (iVar2 != 0) {
    iVar7 = 0;
    do {
      lVar6 = (long)iVar7;
      lVar5 = *param_2;
      uVar1 = (ulong)*(byte *)(lVar5 + lVar6);
      if ((*(byte *)(lVar5 + lVar6) == 0x25 && 2 < iVar2 - iVar7) &&
         (pbVar3 = (byte *)(lVar6 + lVar5 + 1),
         *pbVar3 - 0x30 < 10 || (*pbVar3 & 0xffffffdf) - 0x41 < 6)) {
        uVar4 = (uint)*(byte *)(lVar5 + lVar6 + 2);
        if ((uVar4 - 0x30 < 10) || ((uVar4 & 0xffffffdf) - 0x41 < 6)) {
          iStack_58 = 2;
          uStack_48 = CONCAT44(uStack_54,2);
          local_28 = 0;
          local_60 = pbVar3;
          local_50 = pbVar3;
          uVar1 = FUN_01051e50(&local_28,0,0xff,&local_50,&local_60);
          if (((uVar1 & 1) == 0) || (iStack_58 != 0)) {
            uVar1 = 0x20;
          }
          else {
            uVar1 = local_28;
          }
          iVar7 = (int)(lVar6 + 2);
        }
      }
      FUN_0121d138(param_1,uVar1,1);
      iVar2 = (int)param_2[1];
      iVar7 = iVar7 + 1;
    } while (iVar2 != iVar7);
  }
  return param_1;
}

