// rea decompile_all
// name: FUN_00d01708
// address: 0xd01708
// body: available
// range: 0xd01708-0xd018db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d01708(undefined8 *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  undefined8 *puVar7;
  
  iVar2 = *(int *)(param_2 + 4);
  uVar4 = iVar2 << 4;
  uVar5 = iVar2 << 3;
  *param_1 = &PTR_FUN_013e46f0;
  uVar1 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
  param_1[3] = 0;
  *(uint *)(param_1 + 1) = uVar4;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  *(uint *)(param_1 + 2) = uVar1;
  if (iVar2 < 1) {
    *(uint *)(param_1 + 4) = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
    param_1[5] = 0;
  }
  else {
                    /* try { // try from 00d0175c to 00d0175f has its CatchHandler @ 00d018f0 */
    pvVar6 = operator_new__((ulong)(uVar1 << 1));
    uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
    *(uint *)(param_1 + 4) = uVar5;
    param_1[3] = pvVar6;
    param_1[5] = 0;
                    /* try { // try from 00d01778 to 00d0177f has its CatchHandler @ 00d018e0 */
    pvVar6 = operator_new__((ulong)(uVar5 << 1));
    param_1[5] = pvVar6;
  }
  uVar1 = *(uint *)(param_2 + 0x70);
  puVar7 = (undefined8 *)((long)param_1 + 0x34);
  *(undefined8 *)((long)param_1 + 0x3c) = 0;
  *puVar7 = 0;
  *(undefined8 *)((long)param_1 + 0x4c) = 0;
  *(undefined8 *)((long)param_1 + 0x44) = 0;
  *(undefined8 *)((long)param_1 + 0x5c) = 0;
  *(undefined8 *)((long)param_1 + 0x54) = 0;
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
  *(undefined8 *)((long)param_1 + 0x1fc) = 0;
  *(undefined8 *)((long)param_1 + 500) = 0;
  *(undefined8 *)((long)param_1 + 0x20c) = 0;
  *(undefined8 *)((long)param_1 + 0x204) = 0;
  *(undefined4 *)((long)param_1 + 0x213) = 0;
  iVar2 = *(int *)(param_2 + 0x6c);
  *(undefined1 *)((long)param_1 + 0x217) = 3;
  *(int *)(param_1 + 6) = 1 << (ulong)(uVar1 & 0x1f);
  if (iVar2 == 1) {
    *(undefined1 *)((long)param_1 + 0x217) = 1;
    *(undefined8 *)((long)param_1 + 0x3c) = 0;
    *puVar7 = 0;
    *(undefined8 *)((long)param_1 + 0x4c) = 0;
    *(undefined8 *)((long)param_1 + 0x44) = 0;
    *(undefined8 *)((long)param_1 + 0x5c) = 0;
    *(undefined8 *)((long)param_1 + 0x54) = 0;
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
    *(undefined4 *)((long)param_1 + 0x104) = 0;
LAB_00d0188c:
    FUN_01251ea8(puVar7);
  }
  else {
    if (iVar2 == 2) {
      *(undefined1 *)((long)param_1 + 0x217) = 2;
      *(undefined8 *)((long)param_1 + 0x3c) = 0;
      *puVar7 = 0;
      *(undefined8 *)((long)param_1 + 0x4c) = 0;
      *(undefined8 *)((long)param_1 + 0x44) = 0;
      *(undefined8 *)((long)param_1 + 0x5c) = 0;
      *(undefined8 *)((long)param_1 + 0x54) = 0;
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
      *(undefined8 *)((long)param_1 + 0x1fc) = 0;
      *(undefined8 *)((long)param_1 + 500) = 0;
      *(undefined8 *)((long)param_1 + 0x20c) = 0;
      *(undefined8 *)((long)param_1 + 0x204) = 0;
    }
    else {
      *(undefined1 *)((long)param_1 + 0x217) = 0;
                    /* try { // try from 00d0189c to 00d018ab has its CatchHandler @ 00d018dc */
      FUN_01081a00(puVar7);
      FUN_010828b8(puVar7);
      bVar3 = *(byte *)((long)param_1 + 0x217);
      if (2 < bVar3) {
        return;
      }
      if (bVar3 == 0) {
        return;
      }
      if (bVar3 == 1) goto LAB_00d0188c;
    }
                    /* try { // try from 00d0185c to 00d01893 has its CatchHandler @ 00d018fc */
    FUN_01253ed0(puVar7);
  }
  return;
}

