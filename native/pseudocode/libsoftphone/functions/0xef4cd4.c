// rea decompile_all
// name: FUN_00ef4cd4
// address: 0xef4cd4
// body: available
// range: 0xef4cd4-0xef4ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00ef4cd4(long param_1,long param_2,uint param_3,int param_4,undefined8 param_5,int param_6,
            int param_7,undefined4 param_8,undefined4 param_9)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  ulong uVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined4 auStack_2e0 [6];
  undefined8 uStack_2c8;
  undefined4 auStack_2c0 [4];
  undefined1 auStack_2b0 [8];
  undefined4 local_2a8;
  int local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined8 local_298;
  int local_28c;
  ulong local_288;
  uint *local_280;
  undefined4 local_274;
  long local_270;
  undefined4 local_264;
  ulong local_260;
  undefined1 auStack_258 [504];
  
  uVar9 = (ulong)param_3;
  iVar7 = 3;
  if (param_3 != 2) {
    iVar7 = param_3 << 1;
  }
  local_28c = param_6;
  if ((*(int *)(param_1 + 0x94) == 0) && (*(int *)(param_1 + 0xa4) != -1)) {
    iVar11 = 0;
    if (param_4 * param_3 != 0) {
      iVar11 = (*(int *)(param_1 + 0x90) * 0x18) / (int)(param_4 * param_3);
    }
    local_28c = 0;
    if (iVar11 != 0) {
      local_28c = (*(int *)(param_1 + 0xa0) * 3) / iVar11;
    }
    if (param_6 <= local_28c) {
      local_28c = param_6;
    }
  }
  iVar11 = 0;
  if (param_3 != 0) {
    iVar11 = (local_28c - iVar7) / (int)param_3;
  }
  uVar8 = 0x4fc;
  if (iVar11 < 0x4fc) {
    uVar8 = iVar11 + 1;
  }
  local_260 = (ulong)uVar8;
  lVar2 = -((ulong)(uVar8 * param_3) + 0xf & 0x1fffffff0);
  puVar12 = auStack_2b0 + lVar2;
  local_298 = param_5;
  local_270 = param_2;
  local_264 = param_8;
  opus_repacketizer_init(auStack_258);
  local_29c = *(undefined4 *)(param_1 + 0x88);
  local_2a4 = *(int *)(param_1 + 0x44);
  local_2a0 = *(undefined4 *)(param_1 + 0x80);
  local_2a8 = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x378c);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x379c);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x376c);
  if (local_2a4 == 0) {
    *(undefined4 *)(param_1 + 0x3794) = *(undefined4 *)(param_1 + 0x376c);
  }
  else {
    *(undefined4 *)(param_1 + 0x78) = 1;
  }
  local_288 = uVar9;
  if (0 < (int)param_3) {
    uVar8 = param_3 - 1;
    local_274 = param_9;
    local_280 = (uint *)(param_1 + 0x46d8);
    iVar7 = (int)local_260;
    if (param_7 == 0) {
      iVar11 = 0;
      lVar10 = 0;
      do {
        uVar9 = local_260;
        uVar3 = local_264;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *local_280 = (uint)(lVar10 < (int)uVar8);
        lVar1 = local_270 + (long)(iVar11 * *(int *)(param_1 + 0x70)) * 4;
        *(undefined4 *)((long)auStack_2c0 + lVar2) = local_274;
        *(undefined8 *)((long)auStack_2e0 + lVar2 + 0x18) = 0;
        *(undefined4 *)((long)auStack_2e0 + lVar2 + 0x10) = 0;
        *(undefined4 *)((long)auStack_2e0 + lVar2 + 8) = 0;
        *(undefined4 *)((long)auStack_2e0 + lVar2) = 0;
        iVar5 = FUN_00ef1378(param_1,lVar1,param_4,puVar12,uVar9,uVar3,0,0);
        if ((iVar5 < 0) || (iVar5 = opus_repacketizer_cat(auStack_258,puVar12,iVar5), iVar5 < 0))
        goto LAB_00ef4fd4;
        lVar10 = lVar10 + 1;
        iVar11 = iVar11 + param_4;
        puVar12 = puVar12 + iVar7;
      } while (lVar10 < (int)param_3);
    }
    else {
      iVar11 = 0;
      uVar9 = 0;
      do {
        uVar4 = local_260;
        uVar3 = local_264;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *local_280 = (uint)((long)uVar9 < (long)(int)uVar8);
        if (uVar8 == uVar9) {
          *(undefined4 *)(param_1 + 0x88) = 0x3ea;
        }
        lVar10 = local_270 + (long)(iVar11 * *(int *)(param_1 + 0x70)) * 4;
        *(undefined4 *)((long)auStack_2c0 + lVar2) = local_274;
        *(undefined8 *)((long)auStack_2e0 + lVar2 + 0x18) = 0;
        *(undefined4 *)((long)auStack_2e0 + lVar2 + 0x10) = 0;
        *(undefined4 *)((long)auStack_2e0 + lVar2 + 8) = 0;
        *(undefined4 *)((long)auStack_2e0 + lVar2) = 0;
        iVar5 = FUN_00ef1378(param_1,lVar10,param_4,puVar12,uVar4,uVar3,0,0);
        if ((iVar5 < 0) || (iVar5 = opus_repacketizer_cat(auStack_258,puVar12,iVar5), iVar5 < 0))
        goto LAB_00ef4fd4;
        uVar9 = uVar9 + 1;
        puVar12 = puVar12 + iVar7;
        iVar11 = iVar11 + param_4;
      } while ((long)uVar9 < (long)(int)param_3);
    }
  }
  uVar6 = FUN_00f12b0c(auStack_258,0,local_288,local_298,local_28c,0,*(int *)(param_1 + 0x94) == 0);
  if ((int)uVar6 < 0) {
LAB_00ef4fd4:
    uVar6 = 0xfffffffd;
  }
  else {
    *(undefined4 *)(param_1 + 0x88) = local_29c;
    *(undefined4 *)(param_1 + 0x80) = local_2a0;
    *(undefined4 *)(param_1 + 0x78) = local_2a8;
    *(int *)(param_1 + 0x44) = local_2a4;
  }
  return uVar6;
}

