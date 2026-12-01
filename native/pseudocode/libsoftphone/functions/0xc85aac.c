// rea decompile_all
// name: FUN_00c85aac
// address: 0xc85aac
// body: available
// range: 0xc85aac-0xc85c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c85aac(long param_1,long *param_2)

{
  long lVar1;
  char *pcVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined1 auStack_90 [16];
  char *local_80;
  int local_78;
  char local_74 [4];
  char *local_70;
  undefined8 local_68;
  
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = '\0';
  if ((int)param_2[1] != 0) {
    lVar1 = param_1 + 8;
    local_70 = "DELETE FROM Calendars";
    local_68 = CONCAT44(local_68._4_4_,0x15);
                    /* try { // try from 00c85b08 to 00c85b1f has its CatchHandler @ 00c85c80 */
    uVar4 = FUN_00b68814(lVar1,&local_70,0,0);
    if (0 < (int)param_2[1]) {
      lVar6 = 0;
      lVar7 = 0;
      iVar8 = 0;
      do {
        FUN_00c85c98(auStack_90,uVar4,*param_2 + lVar6);
        uVar4 = FUN_0121d03c(&local_80,auStack_90);
        iVar3 = local_78;
        iVar8 = iVar8 + 1;
        if (iVar8 == *(int *)(param_1 + 0x40)) {
          pcVar2 = "";
          if (local_80 != (char *)0x0) {
            pcVar2 = local_80;
          }
          if ((local_78 != 0) && (uVar5 = FUN_00b68334(lVar1), (uVar5 & 1) != 0)) {
            local_68 = CONCAT44(local_68._4_4_,iVar3);
            local_70 = pcVar2;
            uVar5 = FUN_00b68814(lVar1,&local_70,0,0);
            if ((uVar5 & 1) == 0) {
              FUN_00b68478(lVar1);
            }
            else {
                    /* try { // try from 00c85b48 to 00c85bff has its CatchHandler @ 00c85c84 */
              FUN_00b683d8(lVar1);
            }
          }
          local_68 = 0;
          local_70 = (char *)((long)&local_68 + 4);
          FUN_0121cd54(&local_80,&local_70,0,0x7fffffff);
          uVar4 = FUN_0121c4d4(&local_70);
          iVar8 = 0;
        }
        lVar7 = lVar7 + 1;
        lVar6 = lVar6 + 0x38;
      } while (lVar7 < (int)param_2[1]);
    }
    iVar8 = local_78;
    if (local_78 != 0) {
      pcVar2 = "";
      if (local_80 != (char *)0x0) {
        pcVar2 = local_80;
      }
                    /* try { // try from 00c85c18 to 00c85c57 has its CatchHandler @ 00c85c80 */
      uVar5 = FUN_00b68334(lVar1);
      if ((uVar5 & 1) != 0) {
        local_68 = CONCAT44(local_68._4_4_,iVar8);
        local_70 = pcVar2;
        uVar5 = FUN_00b68814(lVar1,&local_70,0,0);
        if ((uVar5 & 1) == 0) {
          FUN_00b68478(lVar1);
        }
        else {
          FUN_00b683d8(lVar1);
        }
      }
    }
  }
  FUN_0121c4d4(&local_80);
  return;
}

