// rea decompile_all
// name: FUN_0103dd4c
// address: 0x103dd4c
// body: available
// range: 0x103dd4c-0x103df0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0103dd4c(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_b4 [100];
  long local_50;
  int local_48;
  int iStack_44;
  int local_40;
  char local_28;
  char local_26;
  
  iVar2 = FUN_0103e9f4();
  if (iVar2 == 0) {
    if (local_28 == '\0') {
      if (local_26 == '\0') {
        local_48 = 2000;
        iStack_44 = 1;
        local_40 = 1;
      }
      else {
        auVar1 = SEXT816(local_50 + 43200000) * SEXT816(0x636ba875fd33dc87);
        iVar2 = (int)(auVar1._8_8_ >> 0x19) - (auVar1._12_4_ >> 0x1f);
        iVar3 = (int)(((double)iVar2 + -1867216.25) / 36524.25);
        iVar4 = iVar3 + 3;
        if (-1 < iVar3) {
          iVar4 = iVar3;
        }
        local_40 = ((iVar2 + iVar3) - (iVar4 >> 2)) + 0x5f5;
        iVar4 = (int)(((double)local_40 + -122.1) / 365.25);
        iVar2 = (int)((ulong)((long)(iVar4 * 0x8ead) * -0x51eb851f) >> 0x20);
        local_40 = ((iVar2 >> 5) - (iVar2 >> 0x1f)) + local_40;
        iVar2 = (int)((double)local_40 / 30.6001);
        iStack_44 = -0xd;
        if (iVar2 < 0xe) {
          iStack_44 = -1;
        }
        iStack_44 = iStack_44 + iVar2;
        local_48 = -0x126c;
        if (iStack_44 < 3) {
          local_48 = -0x126b;
        }
        local_48 = local_48 + iVar4;
        local_40 = local_40 - (int)((double)iVar2 * 30.6001);
      }
      local_28 = '\x01';
    }
    FUN_00fb2b08(100,auStack_b4,"%04d-%02d-%02d",local_48,iStack_44,local_40);
    iVar2 = FUN_00fb8048(*param_1,auStack_b4,0xffffffff,1,0xffffffffffffffff);
    if (iVar2 == 0x12) {
      *(undefined4 *)((long)param_1 + 0x24) = 0x12;
      *(undefined1 *)((long)param_1 + 0x29) = 1;
      FUN_00fb8048(*param_1,"string or blob too big",0xffffffff,1,0);
    }
  }
  return;
}

