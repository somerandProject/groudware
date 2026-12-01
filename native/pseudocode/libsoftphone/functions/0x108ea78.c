// rea decompile_all
// name: FUN_0108ea78
// address: 0x108ea78
// body: available
// range: 0x108ea78-0x108ec83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0108ea78(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  size_t sVar6;
  int iVar7;
  long local_90;
  int local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  uint local_28;
  uint local_24;
  
  if ((*param_1 == 0) || (*(int *)(param_3 + 1) == 0)) {
    uStack_48 = param_3[1];
    local_50 = *param_3;
    FUN_0121d03c(param_2,&local_50);
  }
  else {
    *(undefined4 *)(param_1 + 2) = 0;
    plVar1 = param_1 + 1;
    uStack_58 = param_3[1];
    local_60 = *param_3;
    FUN_01237b2c(plVar1,&local_60);
    iVar4 = (int)param_1[2];
    iVar7 = iVar4;
    if (iVar4 < 0) {
      iVar7 = iVar4 + 1;
    }
    local_28 = iVar7 >> 1;
    uVar3 = local_28;
    if ((int)local_28 < 0) {
      uVar3 = local_28 + 1;
    }
    iVar7 = (local_28 * 2 + iVar4) - (uVar3 & 0xfffffffe);
    local_24 = local_28;
    if (iVar7 < iVar4) {
      *(int *)(param_1 + 2) = iVar7;
    }
    else if (iVar4 < iVar7) {
      FUN_0070e38c(plVar1,iVar7);
      lVar5 = param_1[2];
      *(int *)(param_1 + 2) = iVar7;
      sVar6 = (long)iVar7 - (long)(int)lVar5;
      if ((int)sVar6 != 0) {
        memset((void *)(*plVar1 + (long)(int)lVar5),0,sVar6);
      }
    }
    local_64 = 0;
    lVar5 = FUN_01306688();
    iVar7 = (int)param_1[2];
    if (iVar7 < 0) {
      iVar7 = iVar7 + 1;
    }
    (**(code **)(lVar5 + 8))(*param_1,param_1[1],&local_24,iVar7 >> 1,0,&local_28,&local_64);
    iVar7 = (int)param_1[2];
    if (iVar7 < 0) {
      iVar7 = iVar7 + 1;
    }
    if (iVar7 >> 1 < (int)local_24) {
      *(undefined4 *)(param_1 + 2) = 0;
      uStack_78 = param_3[1];
      local_80 = *param_3;
      FUN_01237b2c(plVar1,&local_80);
      iVar4 = (int)param_1[2];
      iVar7 = iVar4;
      if (iVar4 < 0) {
        iVar7 = iVar4 + 1;
      }
      local_28 = iVar7 >> 1;
      uVar2 = (long)(int)local_24 * 2 + 2;
      iVar7 = (int)uVar2;
      if (iVar7 < iVar4) {
        *(int *)(param_1 + 2) = iVar7;
      }
      else if (iVar4 < iVar7) {
        FUN_0070e38c(plVar1,uVar2 & 0xffffffff);
        lVar5 = param_1[2];
        *(int *)(param_1 + 2) = iVar7;
        sVar6 = uVar2 - (long)(int)lVar5;
        if ((int)sVar6 != 0) {
          memset((void *)(*plVar1 + (long)(int)lVar5),0,sVar6);
        }
      }
      local_24 = local_28;
      lVar5 = FUN_01306688();
      iVar7 = (int)param_1[2];
      if (iVar7 < 0) {
        iVar7 = iVar7 + 1;
      }
      (**(code **)(lVar5 + 8))(*param_1,param_1[1],&local_24,iVar7 >> 1,0,&local_28,&local_64);
    }
    local_90 = *plVar1;
    local_88 = local_24 << 1;
    FUN_01237b04(param_2,&local_90);
  }
  return;
}

