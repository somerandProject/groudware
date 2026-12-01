// rea decompile_all
// name: FUN_00f0e3bc
// address: 0xf0e3bc
// body: available
// range: 0xf0e3bc-0xf0e71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0e3bc(undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  float fVar10;
  undefined1 auStack_720 [1536];
  undefined1 auStack_120 [64];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [64];
  
  pcVar2 = (char *)(param_2 + 0x12af);
  *pcVar2 = '\x04';
  iVar1 = *(int *)(param_2 + 0x1220) + *(int *)(param_2 + 0x11ec);
  fVar6 = (float)FUN_00f0e71c(auStack_c0,param_4,iVar1,*(undefined4 *)(param_2 + 0x11e4));
  if (((*(int *)(param_2 + 0x1218) != 0) && (*(int *)(param_2 + 0x1238) == 0)) &&
     (*(int *)(param_2 + 0x11e4) == 4)) {
    iVar4 = iVar1 * 2;
    fVar7 = (float)FUN_00f0e71c(param_1,auStack_120,param_4 + (long)iVar1 * 8,iVar1,2,
                                *(undefined4 *)(param_2 + 0x1220));
    fVar6 = fVar6 - fVar7;
    FUN_00f0174c(param_3,auStack_120,*(undefined4 *)(param_2 + 0x1220));
    lVar3 = param_2 + 0x1194;
    FUN_00f07e14(auStack_e0,lVar3,param_3,3,*(undefined4 *)(param_2 + 0x1220));
    FUN_00f017c4(auStack_120,auStack_e0,*(undefined4 *)(param_2 + 0x1220),
                 *(undefined4 *)(param_2 + 0x13f4));
    FUN_00f0ab64(auStack_720,auStack_120,param_4,iVar4,*(undefined4 *)(param_2 + 0x1220));
    dVar8 = (double)FUN_00f0d8fc(auStack_720 + (long)*(int *)(param_2 + 0x1220) * 4,
                                 iVar1 - *(int *)(param_2 + 0x1220));
    dVar9 = (double)FUN_00f0d8fc(auStack_720 +
                                 (long)iVar1 * 4 + (long)*(int *)(param_2 + 0x1220) * 4,
                                 iVar1 - *(int *)(param_2 + 0x1220));
    fVar7 = (float)(dVar8 + dVar9);
    if (fVar6 <= fVar7) {
      if (3.4028235e+38 < fVar7) goto LAB_00f0e6d8;
    }
    else {
      *pcVar2 = '\x03';
      fVar6 = fVar7;
    }
    lVar5 = (long)iVar1;
    FUN_00f07e14(auStack_e0,lVar3,param_3,2,*(undefined4 *)(param_2 + 0x1220));
    FUN_00f017c4(auStack_120,auStack_e0,*(undefined4 *)(param_2 + 0x1220),
                 *(undefined4 *)(param_2 + 0x13f4));
    FUN_00f0ab64(auStack_720,auStack_120,param_4,iVar4,*(undefined4 *)(param_2 + 0x1220));
    dVar8 = (double)FUN_00f0d8fc(auStack_720 + (long)*(int *)(param_2 + 0x1220) * 4,
                                 iVar1 - *(int *)(param_2 + 0x1220));
    dVar9 = (double)FUN_00f0d8fc(auStack_720 + lVar5 * 4 + (long)*(int *)(param_2 + 0x1220) * 4,
                                 iVar1 - *(int *)(param_2 + 0x1220));
    fVar10 = (float)(dVar8 + dVar9);
    if (fVar6 <= fVar10) {
      if (fVar7 < fVar10) goto LAB_00f0e6d8;
    }
    else {
      *pcVar2 = '\x02';
      fVar6 = fVar10;
    }
    FUN_00f07e14(auStack_e0,lVar3,param_3,1,*(undefined4 *)(param_2 + 0x1220));
    FUN_00f017c4(auStack_120,auStack_e0,*(undefined4 *)(param_2 + 0x1220),
                 *(undefined4 *)(param_2 + 0x13f4));
    FUN_00f0ab64(auStack_720,auStack_120,param_4,iVar4,*(undefined4 *)(param_2 + 0x1220));
    dVar8 = (double)FUN_00f0d8fc(auStack_720 + (long)*(int *)(param_2 + 0x1220) * 4,
                                 iVar1 - *(int *)(param_2 + 0x1220));
    dVar9 = (double)FUN_00f0d8fc(auStack_720 + lVar5 * 4 + (long)*(int *)(param_2 + 0x1220) * 4,
                                 iVar1 - *(int *)(param_2 + 0x1220));
    fVar7 = (float)(dVar8 + dVar9);
    if (fVar6 <= fVar7) {
      if (fVar10 < fVar7) goto LAB_00f0e6d8;
    }
    else {
      *pcVar2 = '\x01';
      fVar6 = fVar7;
    }
    FUN_00f07e14(auStack_e0,lVar3,param_3,0,*(undefined4 *)(param_2 + 0x1220));
    FUN_00f017c4(auStack_120,auStack_e0,*(undefined4 *)(param_2 + 0x1220),
                 *(undefined4 *)(param_2 + 0x13f4));
    FUN_00f0ab64(auStack_720,auStack_120,param_4,iVar4,*(undefined4 *)(param_2 + 0x1220));
    dVar8 = (double)FUN_00f0d8fc(auStack_720 + (long)*(int *)(param_2 + 0x1220) * 4,
                                 iVar1 - *(int *)(param_2 + 0x1220));
    dVar9 = (double)FUN_00f0d8fc(auStack_720 + lVar5 * 4 + (long)*(int *)(param_2 + 0x1220) * 4,
                                 iVar1 - *(int *)(param_2 + 0x1220));
    if ((float)(dVar8 + dVar9) < fVar6) {
      *pcVar2 = '\0';
      return;
    }
  }
LAB_00f0e6d8:
  if (*pcVar2 == '\x04') {
    FUN_00f0174c(param_3,auStack_c0,*(undefined4 *)(param_2 + 0x1220));
  }
  return;
}

