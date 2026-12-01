// rea decompile_all
// name: FUN_00e0f718
// address: 0xe0f718
// body: available
// range: 0xe0f718-0xe0fadb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e0f718(long param_1)

{
  uint uVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  char *local_50;
  undefined8 local_48;
  
  uVar3 = *(uint *)(param_1 + 0x914);
  iVar7 = *(int *)(param_1 + 0x910);
  uVar4 = (iVar7 - uVar3) + 0x80;
  iVar5 = (int)uVar3 % 0x80;
  uVar8 = 0x80 - iVar5;
  uVar1 = uVar8;
  if ((int)uVar4 <= (int)uVar8) {
    uVar1 = uVar4;
  }
  if (uVar1 != 0) {
    memset((void *)(param_1 + (long)iVar5 * 8 + 0x918),0,
           -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
    uVar3 = *(uint *)(param_1 + 0x914);
    iVar7 = *(int *)(param_1 + 0x910);
    uVar4 = (iVar7 - uVar3) + 0x80;
    iVar5 = (int)uVar3 % 0x80;
    uVar8 = 0x80 - iVar5;
  }
  if ((int)uVar4 <= (int)uVar8) {
    uVar8 = uVar4;
  }
  uVar4 = uVar3;
  if ((uVar8 == 0) && (*(int *)(param_1 + 0x910) = iVar7 + 1, iVar7 + 1 == 0x80)) {
    uVar4 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar1 = uVar3 - 1;
    if (-1 < (int)uVar4) {
      uVar1 = uVar4;
    }
    iVar5 = uVar4 - (uVar1 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar5 * 8 + 0x918) = "constructorBody";
  *(uint *)(param_1 + 0x914) = uVar4 + 1;
  FUN_00e2275c(param_1 + 0x78);
  FUN_0122ab10(&local_50,param_1 + 0x78);
  pcVar6 = *(char **)(param_1 + 0x330);
  uVar11 = *(undefined8 *)(param_1 + 0x338);
  *(char **)(param_1 + 0x330) = local_50;
  *(undefined8 *)(param_1 + 0x338) = local_48;
  local_50 = pcVar6;
  local_48 = uVar11;
  thunk_FUN_0122acec(&local_50);
  if (*(int *)(param_1 + 0x2d8) != 0) {
    lVar9 = 0;
    uVar10 = 0;
    do {
      FUN_00e2275c(*(long *)(param_1 + 0x2d0) + lVar9);
      uVar10 = uVar10 + 1;
      lVar9 = lVar9 + 0x10;
    } while (uVar10 != *(uint *)(param_1 + 0x2d8));
  }
  FUN_00e1f8f0(param_1);
  if ((*(int *)(param_1 + 0x88) == 2) && (*(char *)(param_1 + 0x328) != '\0')) {
    local_48 = CONCAT44(local_48._4_4_,0xc);
    local_50 = "g.3gpp.smsip";
    FUN_0121c414(auStack_60,&local_50);
    local_68 = 4;
    local_70 = &DAT_0028dd94;
                    /* try { // try from 00e0f8c4 to 00e0f8d3 has its CatchHandler @ 00e0fadc */
    FUN_0115e1bc(param_1 + 0x2a0,auStack_60,&local_70);
    FUN_0121c4d4(auStack_60);
  }
  plVar2 = *(long **)(param_1 + 0x5c0);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x598);
  }
  plVar2 = *(long **)(param_1 + 0x5f0);
  *(long *)(param_1 + 0x5a0) = param_1;
  *(undefined ***)(param_1 + 0x598) = &PTR_FUN_013e8400;
  *(undefined1 **)(param_1 + 0x5a8) = &LAB_00e22988;
  *(undefined8 *)(param_1 + 0x5b0) = 0;
  *(long *)(param_1 + 0x5c0) = param_1 + 0x598;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x5c8);
  }
  plVar2 = *(long **)(param_1 + 0x620);
  *(long *)(param_1 + 0x5d0) = param_1;
  *(undefined ***)(param_1 + 0x5c8) = &PTR_LAB_013e8440;
  *(undefined1 **)(param_1 + 0x5d8) = &LAB_00e24038;
  *(undefined8 *)(param_1 + 0x5e0) = 0;
  *(long *)(param_1 + 0x5f0) = param_1 + 0x5c8;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x5f8);
  }
  plVar2 = *(long **)(param_1 + 0x650);
  *(undefined ***)(param_1 + 0x5f8) = &PTR_FUN_013e8400;
  *(long *)(param_1 + 0x600) = param_1;
  *(undefined1 **)(param_1 + 0x608) = &LAB_00e240bc;
  *(undefined8 *)(param_1 + 0x610) = 0;
  *(long *)(param_1 + 0x620) = param_1 + 0x5f8;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x628);
  }
  plVar2 = *(long **)(param_1 + 0x680);
  *(undefined ***)(param_1 + 0x628) = &PTR_LAB_013e8440;
  *(long *)(param_1 + 0x630) = param_1;
  *(undefined1 **)(param_1 + 0x638) = &LAB_00e254b0;
  *(undefined8 *)(param_1 + 0x640) = 0;
  *(long *)(param_1 + 0x650) = param_1 + 0x628;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x658);
  }
  plVar2 = *(long **)(param_1 + 0x6b0);
  *(long *)(param_1 + 0x660) = param_1;
  *(undefined ***)(param_1 + 0x658) = &PTR_LAB_013e8480;
  *(undefined1 **)(param_1 + 0x668) = &LAB_00e259e8;
  *(undefined8 *)(param_1 + 0x670) = 0;
  *(long *)(param_1 + 0x680) = param_1 + 0x658;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x688);
  }
  plVar2 = *(long **)(param_1 + 0x6e0);
  *(undefined ***)(param_1 + 0x688) = &PTR_LAB_013e8480;
  *(long *)(param_1 + 0x690) = param_1;
  *(undefined1 **)(param_1 + 0x698) = &LAB_00e262bc;
  *(undefined8 *)(param_1 + 0x6a0) = 0;
  *(long *)(param_1 + 0x6b0) = param_1 + 0x688;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x6b8);
  }
  plVar2 = *(long **)(param_1 + 0x710);
  *(long *)(param_1 + 0x6c0) = param_1;
  *(undefined8 *)(param_1 + 0x6d0) = 0;
  *(undefined ***)(param_1 + 0x6b8) = &PTR_LAB_013e84c0;
  *(long *)(param_1 + 0x6e0) = param_1 + 0x6b8;
  *(undefined1 **)(param_1 + 0x6c8) = &LAB_00e26424;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x6e8);
  }
  *(long *)(param_1 + 0x6f0) = param_1;
  *(undefined8 *)(param_1 + 0x700) = 0;
  *(long *)(param_1 + 0x710) = param_1 + 0x6e8;
  *(undefined ***)(param_1 + 0x6e8) = &PTR_FUN_013e8500;
  *(undefined1 **)(param_1 + 0x6f8) = &LAB_00e328b4;
  return;
}

