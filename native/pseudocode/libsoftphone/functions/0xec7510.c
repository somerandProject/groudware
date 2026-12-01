// rea decompile_all
// name: FUN_00ec7510
// address: 0xec7510
// body: available
// range: 0xec7510-0xec7803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec7510(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  char *local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 local_78;
  char *local_70;
  undefined4 local_68;
  
  plVar1 = (long *)(param_1 + 0x10);
  local_68 = 0xd;
  local_70 = "p2p:transport";
  uVar3 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if ((int)uVar3 < 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8);
  }
  local_68 = 0xe;
  local_70 = "rudp:transport";
  uVar3 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if ((int)uVar3 < 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *(long *)(*plVar1 + (ulong)uVar3 * 8);
  }
  local_68 = 0xe;
  local_70 = "iudp:transport";
  uVar3 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if ((int)uVar3 < 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = *(long *)(*plVar1 + (ulong)uVar3 * 8);
  }
  plVar2 = (long *)(param_2 + 0x10);
  local_70 = "p2p:transport";
  local_68 = 0xd;
  uVar3 = FUN_0122bc3c(plVar2,&local_70,0xffffffff);
  if ((int)uVar3 < 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = *(long *)(*plVar2 + (ulong)uVar3 * 8);
  }
  local_70 = "rudp:transport";
  local_68 = 0xe;
  uVar3 = FUN_0122bc3c(plVar2,&local_70,0xffffffff);
  if ((int)uVar3 < 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = *(long *)(*plVar2 + (ulong)uVar3 * 8);
  }
  local_68 = 0xe;
  local_70 = "iudp:transport";
  uVar3 = FUN_0122bc3c(plVar2,&local_70,0xffffffff);
  if ((int)uVar3 < 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = *(long *)(*plVar2 + (ulong)uVar3 * 8);
  }
  if (lVar10 == 0) {
    if (lVar7 != 0) {
      local_90 = "p2p:transport";
      local_88 = 0xd;
      FUN_0122b744(plVar1,&local_90);
    }
  }
  else {
    if (lVar7 == 0) {
      lVar7 = FUN_0122aefc(plVar1,lVar10);
      FUN_00957508(&local_80,lVar10 + 0x20);
      uVar4 = *(undefined8 *)(lVar7 + 0x20);
      uVar11 = *(undefined8 *)(lVar7 + 0x28);
      *(undefined8 *)(lVar7 + 0x20) = local_80;
      *(undefined8 *)(lVar7 + 0x28) = local_78;
      local_80 = uVar4;
      local_78 = uVar11;
      FUN_00805638(&local_80);
    }
    FUN_00ec7804(lVar7,lVar10);
  }
  if (lVar9 == 0) {
    if (lVar6 != 0) {
      local_b0 = "rudp:transport";
      local_a8 = 0xe;
      FUN_0122b744(plVar1,&local_b0);
    }
  }
  else {
    if (lVar6 == 0) {
      lVar6 = FUN_0122aefc(plVar1,lVar9);
      FUN_00957508(&local_a0,lVar9 + 0x20);
      uVar4 = *(undefined8 *)(lVar6 + 0x20);
      uVar11 = *(undefined8 *)(lVar6 + 0x28);
      *(undefined8 *)(lVar6 + 0x20) = local_a0;
      *(undefined8 *)(lVar6 + 0x28) = local_98;
      local_a0 = uVar4;
      local_98 = uVar11;
      FUN_00805638(&local_a0);
    }
    FUN_00ec7efc(lVar6,lVar9);
  }
  if (lVar8 == 0) {
    if (lVar5 != 0) {
      local_c8 = 0xe;
      local_d0 = "iudp:transport";
      FUN_0122b744(plVar1,&local_d0);
    }
  }
  else {
    if (lVar5 == 0) {
      lVar5 = FUN_0122aefc(plVar1,lVar8);
      FUN_00957508(&local_c0,lVar8 + 0x20);
      uVar4 = *(undefined8 *)(lVar5 + 0x20);
      uVar11 = *(undefined8 *)(lVar5 + 0x28);
      *(undefined8 *)(lVar5 + 0x20) = local_c0;
      *(undefined8 *)(lVar5 + 0x28) = local_b8;
      local_c0 = uVar4;
      local_b8 = uVar11;
      FUN_00805638(&local_c0);
    }
    FUN_00ec8130(lVar5,lVar8);
  }
  return;
}

