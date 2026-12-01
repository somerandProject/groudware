// rea decompile_all
// name: FUN_00bb26fc
// address: 0xbb26fc
// body: available
// range: 0xbb26fc-0xbb282b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00bb26fc(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined **local_80;
  undefined4 local_78 [6];
  undefined1 auStack_60 [16];
  
  if ((*(char *)(param_1 + 0x1c8) == '\0') ||
     (uVar4 = FUN_00b77d34(param_1 + 0x140), (uVar4 & 1) == 0)) {
    iVar1 = FUN_009cd8f0(*(undefined8 *)(param_1 + 0x128));
    if (0 < iVar1) {
      iVar1 = 0;
      do {
        lVar5 = FUN_009cdb14(*(undefined8 *)(param_1 + 0x128),iVar1);
        uVar4 = FUN_008f9b0c();
        if ((uVar4 & 1) != 0) {
          local_80 = (undefined **)0x272a3c;
          local_78[0] = 9;
          uVar3 = FUN_0122bc3c((long *)(lVar5 + 0x10),&local_80,0xffffffff);
          if ((int)uVar3 < 0) {
LAB_00bb27c0:
            lVar5 = FUN_0122c33c();
          }
          else {
            lVar5 = *(long *)(*(long *)(lVar5 + 0x10) + (ulong)uVar3 * 8);
            if (lVar5 == 0) goto LAB_00bb27c0;
          }
          FUN_00b767c8(&local_80,1);
                    /* try { // try from 00bb27d4 to 00bb27e7 has its CatchHandler @ 00bb282c */
          FUN_00b767e4(&local_80,lVar5);
          uVar4 = FUN_00b77d34(&local_80);
          local_80 = &PTR_LAB_013af890;
          FUN_006a1a48(auStack_60);
          FUN_006a1a48(local_78);
          if ((uVar4 & 1) != 0) goto LAB_00bb2804;
        }
        iVar1 = iVar1 + 1;
        iVar2 = FUN_009cd8f0(*(undefined8 *)(param_1 + 0x128));
      } while (iVar1 < iVar2);
    }
    uVar6 = 0;
  }
  else {
LAB_00bb2804:
    uVar6 = 1;
  }
  return uVar6;
}

