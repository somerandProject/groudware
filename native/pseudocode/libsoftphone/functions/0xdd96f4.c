// rea decompile_all
// name: FUN_00dd96f4
// address: 0xdd96f4
// body: available
// range: 0xdd96f4-0xdd99bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00dd98c4) */
/* WARNING: Removing unreachable block (ram,0x00dd98dc) */
/* WARNING: Removing unreachable block (ram,0x00dd9980) */
/* WARNING: Removing unreachable block (ram,0x00dd9998) */

void FUN_00dd96f4(undefined8 *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  void *pvVar10;
  long *plVar11;
  char *local_78;
  undefined4 local_70;
  long local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  plVar11 = (long *)*param_1;
  lVar6 = *plVar11;
  uVar2 = *(uint *)(lVar6 + 0x914);
  iVar3 = (*(int *)(lVar6 + 0x910) - uVar2) + 0x80;
  iVar9 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar9;
  if (iVar3 <= 0x80 - iVar9) {
    iVar1 = iVar3;
  }
  uVar8 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(lVar6 + 0x910) + 1, *(int *)(lVar6 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar8 = uVar2 - 0x80;
    *(undefined4 *)(lVar6 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar8) {
      uVar2 = uVar8;
    }
    iVar9 = uVar8 - (uVar2 & 0xffffff80);
  }
  *(char **)(lVar6 + (long)iVar9 * 8 + 0x918) = "settings";
  *(uint *)(lVar6 + 0x914) = uVar8 + 1;
  if ((*(char *)(lVar6 + 0x2f1) != '\0') && (*(char *)((long)plVar11 + 0x369) != '\0')) {
    local_50 = "Headers";
    local_48 = 7;
    lVar6 = FUN_0081a9b4(param_2 + 0x10,&local_50);
    local_58 = 0xe;
    local_60 = "Call-Info-List";
    lVar6 = FUN_0081a9b4(lVar6 + 0x10,&local_60);
    local_38 = 9;
    local_40 = "Call-Info";
    local_68 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00dd9804 to 00dd980f has its CatchHandler @ 00dd99d4 */
    lVar6 = FUN_0122afdc(lVar6 + 0x10,&local_68);
    if (*(int *)(local_68 + -4) != 0) {
      pvVar10 = (void *)(local_68 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
      if (iVar3 == 1) {
        operator_delete__(pvVar10);
      }
    }
    local_38 = 0x1d;
    local_40 = "urn:X-cisco-remotecc:callinfo";
    uVar4 = FUN_0121b4a8(&local_40);
    local_40 = "uri";
    local_38 = 3;
                    /* try { // try from 00dd9878 to 00dd9883 has its CatchHandler @ 00dd99c0 */
    lVar5 = FUN_008ad5b4(lVar6 + 0x20,&local_40);
    lVar7 = *(long *)(lVar5 + 8);
    *(undefined8 *)(lVar5 + 8) = uVar4;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar10 = (void *)(lVar7 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
      if (iVar3 == 1) {
        operator_delete__(pvVar10);
      }
    }
    local_78 = "Params";
    local_70 = 6;
    lVar6 = FUN_0081a9b4(lVar6 + 0x10,&local_78);
    local_38 = 0;
    local_40 = "";
    uVar4 = FUN_0121b4a8(&local_40);
    local_40 = "sessionpersist";
    local_38 = 0xe;
                    /* try { // try from 00dd993c to 00dd9947 has its CatchHandler @ 00dd99bc */
    lVar6 = FUN_008ad5b4(lVar6 + 0x20,&local_40);
    lVar5 = *(long *)(lVar6 + 8);
    *(undefined8 *)(lVar6 + 8) = uVar4;
    if (*(int *)(lVar5 + -4) != 0) {
      pvVar10 = (void *)(lVar5 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
      if (iVar3 == 1) {
        operator_delete__(pvVar10);
      }
    }
    *(undefined1 *)((long)plVar11 + 0x369) = 0;
  }
  return;
}

