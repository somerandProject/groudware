// rea decompile_all
// name: FUN_00e29c5c
// address: 0xe29c5c
// body: available
// range: 0xe29c5c-0xe29e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e29c5c(long param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  char *pcVar9;
  undefined1 auStack_60 [16];
  undefined *local_50;
  undefined4 local_48;
  char *local_40;
  undefined1 *local_38;
  
  uVar3 = *(uint *)(param_1 + 0x914);
  iVar4 = (*(int *)(param_1 + 0x910) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar4 <= 0x80 - iVar8) {
    iVar2 = iVar4;
  }
  uVar6 = uVar3;
  if ((iVar2 == 0) &&
     (iVar4 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar6 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar8 = uVar6 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar8 * 8 + 0x918) = "scheduleBodyCallbacks";
  *(uint *)(param_1 + 0x914) = uVar6 + 1;
  if (*(int *)(param_1 + 0x570) != 0) {
    plVar1 = (long *)(param_2 + 0x10);
    local_40 = "Headers";
    local_38 = (undefined1 *)CONCAT44(local_38._4_4_,7);
    uVar3 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
    if (((int)uVar3 < 0) || (lVar5 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar5 == 0)) {
      lVar5 = FUN_0122c33c();
    }
    local_40 = "Content-Type";
    local_38 = (undefined1 *)CONCAT44(local_38._4_4_,0xc);
    uVar3 = FUN_0122bc3c((long *)(lVar5 + 0x10),&local_40,0xffffffff);
    if (((int)uVar3 < 0) ||
       (pcVar9 = *(char **)(*(long *)(lVar5 + 0x10) + (ulong)uVar3 * 8), pcVar9 == (char *)0x0)) {
      pcVar9 = (char *)FUN_0122c33c();
    }
    local_50 = &DAT_002bf363;
    local_48 = 4;
    lVar5 = FUN_008f6710(pcVar9 + 0x20,&local_50);
    if (*(int *)(*(long *)(lVar5 + 8) + -4) != 0) {
      iVar4 = FUN_00e434fc((long *)(param_1 + 0x568));
      if ((iVar4 != *(int *)(param_1 + 0x570)) &&
         (lVar5 = *(long *)(*(long *)(param_1 + 0x568) + (long)iVar4 * 0x10 + 8), lVar5 != 0)) {
        local_38._0_4_ = 4;
        local_40 = "Body";
        uVar3 = FUN_0122bc3c(plVar1,&local_40,0xffffffff);
        if ((-1 < (int)uVar3) && (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 != 0)) {
          local_40 = *(char **)(lVar7 + 8);
          if (*(int *)(local_40 + -4) != 0) {
            local_38 = (undefined1 *)CONCAT44(local_38._4_4_,*(int *)(local_40 + -4));
            FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00e29e2c to 00e29e37 has its CatchHandler @ 00e29e60 */
            local_40 = pcVar9;
            local_38 = auStack_60;
            FUN_00e36e44(lVar5,&local_40);
            FUN_0121c4d4(auStack_60);
          }
        }
        return 1;
      }
    }
  }
  return 0;
}

