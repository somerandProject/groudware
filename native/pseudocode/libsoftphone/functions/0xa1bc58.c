// rea decompile_all
// name: FUN_00a1bc58
// address: 0xa1bc58
// body: available
// range: 0xa1bc58-0xa1be93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1bc58(undefined8 param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  
  *(undefined4 *)(param_2 + 1) = 0;
  local_60 = "sip.video";
  local_58 = 9;
  lVar7 = FUN_0115ee8c(param_1,&local_60);
  if (lVar7 == 0) {
    uVar11 = 0;
  }
  else {
    local_70 = "sip.video";
    local_68 = 9;
    uVar8 = FUN_0115eecc(param_1,&local_70,1);
    uVar11 = 1;
    if ((uVar8 & 1) != 0) {
      uVar11 = 2;
    }
  }
  uVar5 = *(uint *)(param_2 + 1);
  uVar8 = 0;
  local_60 = (char *)CONCAT44(uVar11,1);
  if (0 < (int)uVar5) {
    uVar12 = uVar5;
    do {
      uVar10 = uVar12 >> 1;
      uVar9 = (uint)uVar8;
      uVar1 = uVar10 + uVar9;
      iVar6 = *(int *)(*param_2 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3)
                      );
      pcVar3 = &DAT_002cdcd4;
      if (iVar6 != 0) {
        pcVar3 = "\x01";
      }
      pcVar4 = "";
      if (iVar6 != 1) {
        pcVar4 = pcVar3;
      }
      uVar2 = uVar12 + ~uVar10;
      if (*pcVar4 < '\0') {
        uVar9 = uVar1 + 1;
      }
      uVar8 = (ulong)uVar9;
      uVar12 = uVar10;
      if (*pcVar4 < '\0') {
        uVar12 = uVar2;
      }
    } while (0 < (int)uVar12);
  }
  if ((uint)uVar8 != uVar5) {
    iVar6 = *(int *)(*param_2 + (-(uVar8 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3));
    pcVar3 = &DAT_002cdcd4;
    if (iVar6 != 0) {
      pcVar3 = "\x01";
    }
    pcVar4 = "";
    if (iVar6 != 1) {
      pcVar4 = pcVar3;
    }
    if (*pcVar4 == '\0') goto LAB_00a1bd80;
  }
  FUN_00a21ef0(param_2,uVar8,0,&local_60);
LAB_00a1bd80:
  local_58 = 0xb;
  local_60 = "sip.methods";
  lVar7 = FUN_0115ee8c(param_1,&local_60);
  if (lVar7 == 0) {
    uVar11 = 0;
  }
  else {
    local_80 = "sip.methods";
    local_78 = 0xb;
    local_90 = "MESSAGE";
    local_88 = 7;
    uVar8 = FUN_0115ef6c(param_1,&local_80,&local_90);
    uVar11 = 1;
    if ((uVar8 & 1) != 0) {
      uVar11 = 2;
    }
  }
  uVar5 = *(uint *)(param_2 + 1);
  uVar8 = 0;
  local_60 = (char *)CONCAT44(uVar11,2);
  if (0 < (int)uVar5) {
    uVar12 = uVar5;
    do {
      uVar2 = uVar12 >> 1;
      uVar10 = (uint)uVar8;
      uVar1 = uVar2 + uVar10;
      uVar9 = uVar12 + ~uVar2;
      uVar12 = *(uint *)(*param_2 +
                        (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3));
      pcVar3 = &DAT_002cdcd4;
      if (1 < uVar12) {
        pcVar3 = "\x01";
      }
      pcVar4 = "";
      if (uVar12 != 2) {
        pcVar4 = pcVar3;
      }
      if (*pcVar4 < '\0') {
        uVar10 = uVar1 + 1;
      }
      uVar8 = (ulong)uVar10;
      uVar12 = uVar2;
      if (*pcVar4 < '\0') {
        uVar12 = uVar9;
      }
    } while (0 < (int)uVar12);
  }
  if ((uint)uVar8 != uVar5) {
    uVar5 = *(uint *)(*param_2 + (-(uVar8 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3));
    pcVar3 = &DAT_002cdcd4;
    if (1 < uVar5) {
      pcVar3 = "\x01";
    }
    pcVar4 = "";
    if (uVar5 != 2) {
      pcVar4 = pcVar3;
    }
    if (*pcVar4 == '\0') {
      return;
    }
  }
  FUN_00a21ef0(param_2,uVar8,0,&local_60);
  return;
}

