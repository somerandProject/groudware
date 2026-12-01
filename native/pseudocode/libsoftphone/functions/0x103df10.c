// rea decompile_all
// name: FUN_0103df10
// address: 0x103df10
// body: available
// range: 0x103df10-0x103e177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0103df10(undefined8 *param_1)

{
  int iVar1;
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  undefined1 auStack_b4 [100];
  long local_50;
  int local_48;
  int local_44;
  int iStack_40;
  int local_3c;
  int iStack_38;
  double local_30;
  char local_28;
  char local_27;
  char local_26;
  
  iVar5 = FUN_0103e9f4();
  if (iVar5 == 0) {
    if (local_27 == '\0') {
      if (local_26 == '\0') {
        iVar5 = 3;
        if (local_28 != '\0') {
          iVar5 = iStack_40 + 2;
        }
        else {
          local_44 = 1;
        }
        iVar3 = 2000;
        if (local_28 != '\0') {
          iVar3 = local_48;
        }
        iVar1 = local_44 + 0xc;
        if (2 < local_44) {
          iVar1 = local_44;
        }
        iVar3 = iVar3 - (uint)(local_44 < 3);
        iVar4 = (int)((ulong)((long)iVar3 * -0x51eb851f) >> 0x20);
        local_26 = '\x01';
        local_50 = (long)(((double)(((iVar4 >> 5) - (iVar4 >> 0x1f)) + iVar5 + iVar3 / 400 +
                                    (iVar1 * 0x4ab51 + 0x4ab51) / 10000 +
                                   (iVar3 * 0x8ead + 0xa445afc) / 100) + -1524.5) * 86400000.0);
      }
      auVar2 = SEXT816(local_50 + 43200000) * SEXT816(0x636ba875fd33dc87);
      dVar6 = (double)((int)(local_50 + 43200000) +
                      ((int)(auVar2._8_8_ >> 0x19) - (auVar2._12_4_ >> 0x1f)) * -86400000) / 1000.0;
      iVar5 = (int)dVar6;
      local_3c = iVar5 / 0xe10;
      iStack_38 = (iVar5 % 0xe10) / 0x3c;
      local_27 = '\x01';
      local_30 = (dVar6 - (double)iVar5) + (double)((iVar5 % 0xe10) % 0x3c);
    }
    FUN_00fb2b08(100,auStack_b4,"%02d:%02d:%02d",local_3c,iStack_38,(int)local_30);
    iVar5 = FUN_00fb8048(*param_1,auStack_b4,0xffffffff,1,0xffffffffffffffff);
    if (iVar5 == 0x12) {
      *(undefined4 *)((long)param_1 + 0x24) = 0x12;
      *(undefined1 *)((long)param_1 + 0x29) = 1;
      FUN_00fb8048(*param_1,"string or blob too big",0xffffffff,1,0);
    }
  }
  return;
}

