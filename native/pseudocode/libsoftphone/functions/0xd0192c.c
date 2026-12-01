// rea decompile_all
// name: FUN_00d0192c
// address: 0xd0192c
// body: available
// range: 0xd0192c-0xd01a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d0192c(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined8 *__dest;
  size_t __n;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_40;
  undefined4 local_38;
  
  param_1[1] = *(undefined8 *)(param_2 + 8);
  *param_1 = &PTR_FUN_013e46f0;
  local_40 = *(undefined8 *)(param_2 + 0x18);
  local_38 = *(undefined4 *)(param_2 + 0x10);
  FUN_00d02390(param_1 + 2,&local_40);
  local_40 = *(undefined8 *)(param_2 + 0x28);
  local_38 = *(undefined4 *)(param_2 + 0x20);
                    /* try { // try from 00d01990 to 00d01997 has its CatchHandler @ 00d01a8c */
  FUN_00d02390(param_1 + 4,&local_40);
  uVar1 = *(undefined4 *)(param_2 + 0x30);
  __dest = (undefined8 *)((long)param_1 + 0x34);
  *(undefined8 *)((long)param_1 + 0x3c) = 0;
  *__dest = 0;
  *(undefined4 *)(param_1 + 6) = uVar1;
  *(undefined8 *)((long)param_1 + 0x1fc) = 0;
  *(undefined8 *)((long)param_1 + 500) = 0;
  *(undefined8 *)((long)param_1 + 0x20c) = 0;
  *(undefined8 *)((long)param_1 + 0x204) = 0;
  *(undefined8 *)((long)param_1 + 0x4c) = 0;
  *(undefined8 *)((long)param_1 + 0x44) = 0;
  *(undefined8 *)((long)param_1 + 0x5c) = 0;
  *(undefined8 *)((long)param_1 + 0x54) = 0;
  *(undefined4 *)((long)param_1 + 0x213) = 0;
  *(undefined8 *)((long)param_1 + 0x6c) = 0;
  *(undefined8 *)((long)param_1 + 100) = 0;
  *(undefined8 *)((long)param_1 + 0x7c) = 0;
  *(undefined8 *)((long)param_1 + 0x74) = 0;
  *(undefined8 *)((long)param_1 + 0x8c) = 0;
  *(undefined8 *)((long)param_1 + 0x84) = 0;
  *(undefined8 *)((long)param_1 + 0x9c) = 0;
  *(undefined8 *)((long)param_1 + 0x94) = 0;
  *(undefined8 *)((long)param_1 + 0xac) = 0;
  *(undefined8 *)((long)param_1 + 0xa4) = 0;
  *(undefined8 *)((long)param_1 + 0xbc) = 0;
  *(undefined8 *)((long)param_1 + 0xb4) = 0;
  *(undefined8 *)((long)param_1 + 0xcc) = 0;
  *(undefined8 *)((long)param_1 + 0xc4) = 0;
  *(undefined8 *)((long)param_1 + 0xdc) = 0;
  *(undefined8 *)((long)param_1 + 0xd4) = 0;
  *(undefined8 *)((long)param_1 + 0xec) = 0;
  *(undefined8 *)((long)param_1 + 0xe4) = 0;
  *(undefined8 *)((long)param_1 + 0xfc) = 0;
  *(undefined8 *)((long)param_1 + 0xf4) = 0;
  *(undefined8 *)((long)param_1 + 0x10c) = 0;
  *(undefined8 *)((long)param_1 + 0x104) = 0;
  *(undefined8 *)((long)param_1 + 0x11c) = 0;
  *(undefined8 *)((long)param_1 + 0x114) = 0;
  *(undefined8 *)((long)param_1 + 300) = 0;
  *(undefined8 *)((long)param_1 + 0x124) = 0;
  *(undefined8 *)((long)param_1 + 0x13c) = 0;
  *(undefined8 *)((long)param_1 + 0x134) = 0;
  *(undefined8 *)((long)param_1 + 0x14c) = 0;
  *(undefined8 *)((long)param_1 + 0x144) = 0;
  *(undefined8 *)((long)param_1 + 0x15c) = 0;
  *(undefined8 *)((long)param_1 + 0x154) = 0;
  *(undefined8 *)((long)param_1 + 0x16c) = 0;
  *(undefined8 *)((long)param_1 + 0x164) = 0;
  *(undefined8 *)((long)param_1 + 0x17c) = 0;
  *(undefined8 *)((long)param_1 + 0x174) = 0;
  *(undefined8 *)((long)param_1 + 0x18c) = 0;
  *(undefined8 *)((long)param_1 + 0x184) = 0;
  *(undefined8 *)((long)param_1 + 0x19c) = 0;
  *(undefined8 *)((long)param_1 + 0x194) = 0;
  *(undefined8 *)((long)param_1 + 0x1ac) = 0;
  *(undefined8 *)((long)param_1 + 0x1a4) = 0;
  *(undefined8 *)((long)param_1 + 0x1bc) = 0;
  *(undefined8 *)((long)param_1 + 0x1b4) = 0;
  *(undefined8 *)((long)param_1 + 0x1cc) = 0;
  *(undefined8 *)((long)param_1 + 0x1c4) = 0;
  *(undefined8 *)((long)param_1 + 0x1dc) = 0;
  *(undefined8 *)((long)param_1 + 0x1d4) = 0;
  *(undefined8 *)((long)param_1 + 0x1ec) = 0;
  *(undefined8 *)((long)param_1 + 0x1e4) = 0;
  *(undefined1 *)((long)param_1 + 0x217) = 3;
  bVar2 = *(byte *)(param_2 + 0x217);
  if (bVar2 < 3) {
    if (bVar2 == 1) {
      *(undefined1 *)((long)param_1 + 0x217) = 1;
      uVar5 = *(undefined8 *)(param_2 + 0x34);
      uVar4 = *(undefined8 *)(param_2 + 0x4c);
      uVar3 = *(undefined8 *)(param_2 + 0x44);
      *(undefined8 *)((long)param_1 + 0x3c) = *(undefined8 *)(param_2 + 0x3c);
      *__dest = uVar5;
      *(undefined8 *)((long)param_1 + 0x4c) = uVar4;
      *(undefined8 *)((long)param_1 + 0x44) = uVar3;
      uVar5 = *(undefined8 *)(param_2 + 0x74);
      uVar4 = *(undefined8 *)(param_2 + 0x8c);
      uVar3 = *(undefined8 *)(param_2 + 0x84);
      uVar9 = *(undefined8 *)(param_2 + 0x5c);
      uVar8 = *(undefined8 *)(param_2 + 0x54);
      uVar7 = *(undefined8 *)(param_2 + 0x6c);
      uVar6 = *(undefined8 *)(param_2 + 100);
      *(undefined8 *)((long)param_1 + 0x7c) = *(undefined8 *)(param_2 + 0x7c);
      *(undefined8 *)((long)param_1 + 0x74) = uVar5;
      *(undefined8 *)((long)param_1 + 0x8c) = uVar4;
      *(undefined8 *)((long)param_1 + 0x84) = uVar3;
      *(undefined8 *)((long)param_1 + 0x5c) = uVar9;
      *(undefined8 *)((long)param_1 + 0x54) = uVar8;
      *(undefined8 *)((long)param_1 + 0x6c) = uVar7;
      *(undefined8 *)((long)param_1 + 100) = uVar6;
      uVar5 = *(undefined8 *)(param_2 + 0xb4);
      uVar4 = *(undefined8 *)(param_2 + 0xcc);
      uVar3 = *(undefined8 *)(param_2 + 0xc4);
      uVar9 = *(undefined8 *)(param_2 + 0x9c);
      uVar8 = *(undefined8 *)(param_2 + 0x94);
      uVar7 = *(undefined8 *)(param_2 + 0xac);
      uVar6 = *(undefined8 *)(param_2 + 0xa4);
      *(undefined8 *)((long)param_1 + 0xbc) = *(undefined8 *)(param_2 + 0xbc);
      *(undefined8 *)((long)param_1 + 0xb4) = uVar5;
      *(undefined8 *)((long)param_1 + 0xcc) = uVar4;
      *(undefined8 *)((long)param_1 + 0xc4) = uVar3;
      *(undefined8 *)((long)param_1 + 0x9c) = uVar9;
      *(undefined8 *)((long)param_1 + 0x94) = uVar8;
      *(undefined8 *)((long)param_1 + 0xac) = uVar7;
      *(undefined8 *)((long)param_1 + 0xa4) = uVar6;
      uVar5 = *(undefined8 *)(param_2 + 0xe4);
      uVar4 = *(undefined8 *)(param_2 + 0xfc);
      uVar3 = *(undefined8 *)(param_2 + 0xf4);
      uVar1 = *(undefined4 *)(param_2 + 0x104);
      uVar7 = *(undefined8 *)(param_2 + 0xdc);
      uVar6 = *(undefined8 *)(param_2 + 0xd4);
      *(undefined8 *)((long)param_1 + 0xec) = *(undefined8 *)(param_2 + 0xec);
      *(undefined8 *)((long)param_1 + 0xe4) = uVar5;
      *(undefined8 *)((long)param_1 + 0xfc) = uVar4;
      *(undefined8 *)((long)param_1 + 0xf4) = uVar3;
      *(undefined4 *)((long)param_1 + 0x104) = uVar1;
      *(undefined8 *)((long)param_1 + 0xdc) = uVar7;
      *(undefined8 *)((long)param_1 + 0xd4) = uVar6;
    }
    else {
      if (bVar2 == 0) {
        *(undefined1 *)((long)param_1 + 0x217) = 0;
        __n = 0x1a8;
      }
      else {
        __n = 0x1e0;
        *(undefined1 *)((long)param_1 + 0x217) = 2;
      }
      memcpy(__dest,(undefined8 *)(param_2 + 0x34),__n);
    }
  }
  return;
}

