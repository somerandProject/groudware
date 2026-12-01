// rea decompile_all
// name: FUN_00d01c3c
// address: 0xd01c3c
// body: available
// range: 0xd01c3c-0xd01e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d01c3c(undefined8 *param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  undefined8 *puVar3;
  
  *param_1 = &PTR_FUN_013e4720;
  uVar1 = *(uint *)(param_2 + 0x70);
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined8 *)((long)param_1 + 0x34) = 0;
  *(undefined8 *)((long)param_1 + 0x2c) = 0;
  puVar3 = (undefined8 *)((long)param_1 + 0x1c);
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *puVar3 = 0;
  *(undefined8 *)((long)param_1 + 0x44) = 0;
  *(undefined8 *)((long)param_1 + 0x3c) = 0;
  *(int *)(param_1 + 3) = 1 << (ulong)(uVar1 & 0x1f);
  *(undefined8 *)((long)param_1 + 0x54) = 0;
  *(undefined8 *)((long)param_1 + 0x4c) = 0;
  *(undefined8 *)((long)param_1 + 100) = 0;
  *(undefined8 *)((long)param_1 + 0x5c) = 0;
  *(undefined4 *)((long)param_1 + 0x1fb) = 0;
  *(undefined8 *)((long)param_1 + 0x74) = 0;
  *(undefined8 *)((long)param_1 + 0x6c) = 0;
  *(undefined8 *)((long)param_1 + 0x84) = 0;
  *(undefined8 *)((long)param_1 + 0x7c) = 0;
  *(undefined8 *)((long)param_1 + 0x94) = 0;
  *(undefined8 *)((long)param_1 + 0x8c) = 0;
  *(undefined8 *)((long)param_1 + 0xa4) = 0;
  *(undefined8 *)((long)param_1 + 0x9c) = 0;
  *(undefined8 *)((long)param_1 + 0xb4) = 0;
  *(undefined8 *)((long)param_1 + 0xac) = 0;
  *(undefined8 *)((long)param_1 + 0xc4) = 0;
  *(undefined8 *)((long)param_1 + 0xbc) = 0;
  *(undefined8 *)((long)param_1 + 0xd4) = 0;
  *(undefined8 *)((long)param_1 + 0xcc) = 0;
  *(undefined8 *)((long)param_1 + 0xe4) = 0;
  *(undefined8 *)((long)param_1 + 0xdc) = 0;
  *(undefined8 *)((long)param_1 + 0xf4) = 0;
  *(undefined8 *)((long)param_1 + 0xec) = 0;
  *(undefined8 *)((long)param_1 + 0x104) = 0;
  *(undefined8 *)((long)param_1 + 0xfc) = 0;
  *(undefined8 *)((long)param_1 + 0x114) = 0;
  *(undefined8 *)((long)param_1 + 0x10c) = 0;
  *(undefined8 *)((long)param_1 + 0x124) = 0;
  *(undefined8 *)((long)param_1 + 0x11c) = 0;
  *(undefined8 *)((long)param_1 + 0x134) = 0;
  *(undefined8 *)((long)param_1 + 300) = 0;
  *(undefined8 *)((long)param_1 + 0x144) = 0;
  *(undefined8 *)((long)param_1 + 0x13c) = 0;
  *(undefined8 *)((long)param_1 + 0x154) = 0;
  *(undefined8 *)((long)param_1 + 0x14c) = 0;
  *(undefined8 *)((long)param_1 + 0x164) = 0;
  *(undefined8 *)((long)param_1 + 0x15c) = 0;
  *(undefined8 *)((long)param_1 + 0x174) = 0;
  *(undefined8 *)((long)param_1 + 0x16c) = 0;
  *(undefined8 *)((long)param_1 + 0x184) = 0;
  *(undefined8 *)((long)param_1 + 0x17c) = 0;
  *(undefined8 *)((long)param_1 + 0x194) = 0;
  *(undefined8 *)((long)param_1 + 0x18c) = 0;
  *(undefined8 *)((long)param_1 + 0x1a4) = 0;
  *(undefined8 *)((long)param_1 + 0x19c) = 0;
  *(undefined8 *)((long)param_1 + 0x1b4) = 0;
  *(undefined8 *)((long)param_1 + 0x1ac) = 0;
  *(undefined8 *)((long)param_1 + 0x1c4) = 0;
  *(undefined8 *)((long)param_1 + 0x1bc) = 0;
  *(undefined1 *)((long)param_1 + 0x1ff) = 3;
  *(undefined8 *)((long)param_1 + 0x1d4) = 0;
  *(undefined8 *)((long)param_1 + 0x1cc) = 0;
  *(undefined8 *)((long)param_1 + 0x1e4) = 0;
  *(undefined8 *)((long)param_1 + 0x1dc) = 0;
  *(undefined8 *)((long)param_1 + 500) = 0;
  *(undefined8 *)((long)param_1 + 0x1ec) = 0;
                    /* try { // try from 00d01cf8 to 00d01d03 has its CatchHandler @ 00d01e1c */
  FUN_00d03a78(param_1 + 0x40,16000);
  if (*(int *)(param_2 + 0x6c) == 1) {
    if (*(char *)((long)param_1 + 0x1ff) != '\x01') {
      *(undefined4 *)((long)param_1 + 0xec) = 0;
      *(undefined1 *)((long)param_1 + 0x1ff) = 1;
      *(undefined8 *)((long)param_1 + 0x24) = 0;
      *puVar3 = 0;
      *(undefined8 *)((long)param_1 + 0x34) = 0;
      *(undefined8 *)((long)param_1 + 0x2c) = 0;
      *(undefined8 *)((long)param_1 + 0x44) = 0;
      *(undefined8 *)((long)param_1 + 0x3c) = 0;
      *(undefined8 *)((long)param_1 + 0x54) = 0;
      *(undefined8 *)((long)param_1 + 0x4c) = 0;
      *(undefined8 *)((long)param_1 + 100) = 0;
      *(undefined8 *)((long)param_1 + 0x5c) = 0;
      *(undefined8 *)((long)param_1 + 0x74) = 0;
      *(undefined8 *)((long)param_1 + 0x6c) = 0;
      *(undefined8 *)((long)param_1 + 0x84) = 0;
      *(undefined8 *)((long)param_1 + 0x7c) = 0;
      *(undefined8 *)((long)param_1 + 0x94) = 0;
      *(undefined8 *)((long)param_1 + 0x8c) = 0;
      *(undefined8 *)((long)param_1 + 0xa4) = 0;
      *(undefined8 *)((long)param_1 + 0x9c) = 0;
      *(undefined8 *)((long)param_1 + 0xb4) = 0;
      *(undefined8 *)((long)param_1 + 0xac) = 0;
      *(undefined8 *)((long)param_1 + 0xc4) = 0;
      *(undefined8 *)((long)param_1 + 0xbc) = 0;
      *(undefined8 *)((long)param_1 + 0xd4) = 0;
      *(undefined8 *)((long)param_1 + 0xcc) = 0;
      *(undefined8 *)((long)param_1 + 0xe4) = 0;
      *(undefined8 *)((long)param_1 + 0xdc) = 0;
    }
LAB_00d01db0:
    FUN_01251f90(puVar3);
  }
  else {
    if (*(int *)(param_2 + 0x6c) == 2) {
      if (*(char *)((long)param_1 + 0x1ff) != '\x02') {
        *(undefined1 *)((long)param_1 + 0x1ff) = 2;
        *(undefined8 *)((long)param_1 + 0x24) = 0;
        *puVar3 = 0;
        *(undefined8 *)((long)param_1 + 0x34) = 0;
        *(undefined8 *)((long)param_1 + 0x2c) = 0;
        *(undefined8 *)((long)param_1 + 0x44) = 0;
        *(undefined8 *)((long)param_1 + 0x3c) = 0;
        *(undefined8 *)((long)param_1 + 0x54) = 0;
        *(undefined8 *)((long)param_1 + 0x4c) = 0;
        *(undefined8 *)((long)param_1 + 100) = 0;
        *(undefined8 *)((long)param_1 + 0x5c) = 0;
        *(undefined8 *)((long)param_1 + 0x74) = 0;
        *(undefined8 *)((long)param_1 + 0x6c) = 0;
        *(undefined8 *)((long)param_1 + 0x84) = 0;
        *(undefined8 *)((long)param_1 + 0x7c) = 0;
        *(undefined8 *)((long)param_1 + 0x94) = 0;
        *(undefined8 *)((long)param_1 + 0x8c) = 0;
        *(undefined8 *)((long)param_1 + 0xa4) = 0;
        *(undefined8 *)((long)param_1 + 0x9c) = 0;
        *(undefined8 *)((long)param_1 + 0xb4) = 0;
        *(undefined8 *)((long)param_1 + 0xac) = 0;
        *(undefined8 *)((long)param_1 + 0xc4) = 0;
        *(undefined8 *)((long)param_1 + 0xbc) = 0;
        *(undefined8 *)((long)param_1 + 0xd4) = 0;
        *(undefined8 *)((long)param_1 + 0xcc) = 0;
        *(undefined8 *)((long)param_1 + 0xe4) = 0;
        *(undefined8 *)((long)param_1 + 0xdc) = 0;
        *(undefined8 *)((long)param_1 + 0xf4) = 0;
        *(undefined8 *)((long)param_1 + 0xec) = 0;
        *(undefined8 *)((long)param_1 + 0x104) = 0;
        *(undefined8 *)((long)param_1 + 0xfc) = 0;
        *(undefined8 *)((long)param_1 + 0x114) = 0;
        *(undefined8 *)((long)param_1 + 0x10c) = 0;
        *(undefined8 *)((long)param_1 + 0x124) = 0;
        *(undefined8 *)((long)param_1 + 0x11c) = 0;
        *(undefined8 *)((long)param_1 + 0x134) = 0;
        *(undefined8 *)((long)param_1 + 300) = 0;
        *(undefined8 *)((long)param_1 + 0x144) = 0;
        *(undefined8 *)((long)param_1 + 0x13c) = 0;
        *(undefined8 *)((long)param_1 + 0x154) = 0;
        *(undefined8 *)((long)param_1 + 0x14c) = 0;
        *(undefined8 *)((long)param_1 + 0x164) = 0;
        *(undefined8 *)((long)param_1 + 0x15c) = 0;
        *(undefined8 *)((long)param_1 + 0x174) = 0;
        *(undefined8 *)((long)param_1 + 0x16c) = 0;
        *(undefined8 *)((long)param_1 + 0x184) = 0;
        *(undefined8 *)((long)param_1 + 0x17c) = 0;
        *(undefined8 *)((long)param_1 + 0x194) = 0;
        *(undefined8 *)((long)param_1 + 0x18c) = 0;
        *(undefined8 *)((long)param_1 + 0x1a4) = 0;
        *(undefined8 *)((long)param_1 + 0x19c) = 0;
        *(undefined8 *)((long)param_1 + 0x1b4) = 0;
        *(undefined8 *)((long)param_1 + 0x1ac) = 0;
        *(undefined8 *)((long)param_1 + 0x1c4) = 0;
        *(undefined8 *)((long)param_1 + 0x1bc) = 0;
        *(undefined8 *)((long)param_1 + 0x1d4) = 0;
        *(undefined8 *)((long)param_1 + 0x1cc) = 0;
        *(undefined8 *)((long)param_1 + 0x1e4) = 0;
        *(undefined8 *)((long)param_1 + 0x1dc) = 0;
        *(undefined8 *)((long)param_1 + 500) = 0;
        *(undefined8 *)((long)param_1 + 0x1ec) = 0;
      }
    }
    else {
      if (*(char *)((long)param_1 + 0x1ff) == '\0') {
        return;
      }
      *(undefined1 *)((long)param_1 + 0x1ff) = 0;
                    /* try { // try from 00d01dc8 to 00d01dd7 has its CatchHandler @ 00d01e08 */
      FUN_01081a00(puVar3);
      FUN_01083250(puVar3);
      bVar2 = *(byte *)((long)param_1 + 0x1ff);
      if (2 < bVar2) {
        return;
      }
      if (bVar2 == 0) {
        return;
      }
      if (bVar2 == 1) goto LAB_00d01db0;
    }
                    /* try { // try from 00d01d6c to 00d01db7 has its CatchHandler @ 00d01e0c */
    FUN_01253ed0(puVar3);
  }
  return;
}

