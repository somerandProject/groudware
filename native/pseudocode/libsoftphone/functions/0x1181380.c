// rea decompile_all
// name: FUN_01181380
// address: 0x1181380
// body: available
// range: 0x1181380-0x1181563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01181380(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *local_a0;
  undefined4 local_98;
  undefined8 *local_90;
  undefined4 local_88;
  undefined8 *local_80;
  undefined4 local_78;
  undefined8 *local_70;
  undefined4 local_68;
  undefined8 *local_60;
  undefined4 local_58;
  undefined8 *local_50;
  undefined4 local_48;
  undefined4 local_24;
  
  puVar1 = (undefined8 *)(param_1 + 0x248);
  *(undefined8 *)(param_1 + 0x270) = *(undefined8 *)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 0x268) = *(undefined8 *)(param_1 + 0xb8);
  *(undefined8 *)(param_1 + 0x280) = *(undefined8 *)(param_1 + 0xd0);
  *(undefined8 *)(param_1 + 0x278) = *(undefined8 *)(param_1 + 200);
  *(undefined8 *)(param_1 + 0x290) = *(undefined8 *)(param_1 + 0xe0);
  *(undefined8 *)(param_1 + 0x288) = *(undefined8 *)(param_1 + 0xd8);
  *(undefined8 *)(param_1 + 0x2a0) = *(undefined8 *)(param_1 + 0xf0);
  *(undefined8 *)(param_1 + 0x298) = *(undefined8 *)(param_1 + 0xe8);
  *(undefined8 *)(param_1 + 0x250) = *(undefined8 *)(param_1 + 0xa0);
  *puVar1 = *(undefined8 *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0x260) = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 600) = *(undefined8 *)(param_1 + 0xa8);
  iVar5 = *(int *)(param_1 + 0x370) - *(int *)(param_1 + 0x36c);
  *(undefined8 *)(param_1 + 0x2b0) = *(undefined8 *)(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x2a8) = *(undefined8 *)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0x2c0) = *(undefined8 *)(param_1 + 0x110);
  *(undefined8 *)(param_1 + 0x2b8) = *(undefined8 *)(param_1 + 0x108);
  *(undefined8 *)(param_1 + 0x2d0) = *(undefined8 *)(param_1 + 0x120);
  *(undefined8 *)(param_1 + 0x2c8) = *(undefined8 *)(param_1 + 0x118);
  if (iVar5 < 1) {
    if (iVar5 < 0) {
      iVar5 = *(int *)(param_1 + 0x36c) - *(int *)(param_1 + 0x370);
      do {
        local_48 = 0x24;
        local_50 = puVar1;
        FUN_0109ceec(&local_60,&local_50,9);
        local_24 = 10;
        local_48 = 0x24;
        local_50 = puVar1;
        FUN_0109d9b8(&local_60,&local_50,&local_24);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  else {
    do {
      uVar7 = 0;
      lVar6 = 0;
      do {
        uVar8 = uVar7 + (ulong)*(uint *)(param_1 + 0x2d4 + lVar6) * 10;
        uVar7 = uVar8 >> 0x20;
        *(int *)(param_1 + 0x2d4 + lVar6) = (int)uVar8;
        bVar3 = lVar6 != -0x8c;
        lVar6 = lVar6 + -4;
      } while (bVar3);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  local_68 = 0x24;
  local_78 = 0x24;
  local_80 = (undefined8 *)(param_1 + 0x128);
  local_70 = puVar1;
  iVar5 = FUN_0109c854(&local_70,&local_80);
  if (0 < iVar5 * 0x1000000) {
    *(undefined8 *)(param_1 + 400) = *(undefined8 *)(param_1 + 0x2b0);
    *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(param_1 + 0x2a8);
    *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_1 + 0x2c0);
    *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(param_1 + 0x2b8);
    *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)(param_1 + 0x2d0);
    *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)(param_1 + 0x2c8);
    *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 0x270);
    *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_1 + 0x268);
    *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_1 + 0x280);
    *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(param_1 + 0x278);
    *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_1 + 0x290);
    *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_1 + 0x288);
    *(undefined8 *)(param_1 + 0x180) = *(undefined8 *)(param_1 + 0x2a0);
    *(undefined8 *)(param_1 + 0x178) = *(undefined8 *)(param_1 + 0x298);
    *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0x250);
    *(undefined8 *)(param_1 + 0x128) = *puVar1;
    *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(param_1 + 0x260);
    *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_1 + 600);
  }
  puVar2 = (undefined8 *)(param_1 + 0x1b8);
  local_88 = 0x24;
  local_98 = 0x24;
  local_a0 = puVar2;
  local_90 = puVar1;
  iVar5 = FUN_0109c854(&local_90,&local_a0);
  if (0 < iVar5 * 0x1000000) {
    *(undefined8 *)(param_1 + 0x220) = *(undefined8 *)(param_1 + 0x2b0);
    *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(param_1 + 0x2a8);
    *(undefined8 *)(param_1 + 0x230) = *(undefined8 *)(param_1 + 0x2c0);
    *(undefined8 *)(param_1 + 0x228) = *(undefined8 *)(param_1 + 0x2b8);
    *(undefined8 *)(param_1 + 0x240) = *(undefined8 *)(param_1 + 0x2d0);
    *(undefined8 *)(param_1 + 0x238) = *(undefined8 *)(param_1 + 0x2c8);
    *(undefined8 *)(param_1 + 0x1e0) = *(undefined8 *)(param_1 + 0x270);
    *(undefined8 *)(param_1 + 0x1d8) = *(undefined8 *)(param_1 + 0x268);
    *(undefined8 *)(param_1 + 0x1f0) = *(undefined8 *)(param_1 + 0x280);
    *(undefined8 *)(param_1 + 0x1e8) = *(undefined8 *)(param_1 + 0x278);
    *(undefined8 *)(param_1 + 0x200) = *(undefined8 *)(param_1 + 0x290);
    *(undefined8 *)(param_1 + 0x1f8) = *(undefined8 *)(param_1 + 0x288);
    *(undefined8 *)(param_1 + 0x210) = *(undefined8 *)(param_1 + 0x2a0);
    *(undefined8 *)(param_1 + 0x208) = *(undefined8 *)(param_1 + 0x298);
    *(undefined8 *)(param_1 + 0x1c0) = *(undefined8 *)(param_1 + 0x250);
    *puVar2 = *puVar1;
    *(undefined8 *)(param_1 + 0x1d0) = *(undefined8 *)(param_1 + 0x260);
    *(undefined8 *)(param_1 + 0x1c8) = *(undefined8 *)(param_1 + 600);
  }
  local_48 = 0x24;
  local_58 = 0x24;
  local_60 = puVar2;
  local_50 = puVar1;
  cVar4 = FUN_0109c854(&local_50,&local_60);
  *(bool *)(param_1 + 0x374) = cVar4 == '\0';
  return;
}

