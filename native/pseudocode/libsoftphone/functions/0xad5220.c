// rea decompile_all
// name: FUN_00ad5220
// address: 0xad5220
// body: available
// range: 0xad5220-0xad5527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad5220(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  undefined8 uVar6;
  uint uVar7;
  ulong uVar8;
  undefined **ppuVar9;
  byte *pbVar10;
  uint uVar11;
  undefined **local_90;
  undefined8 *local_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  undefined ***local_68;
  
  *param_1 = &PTR_LAB_013d7620;
  FUN_00aed8dc(param_1 + 1);
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_013d75c0;
  param_1[2] = &PTR_LAB_013d7600;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  *(undefined8 *)((long)param_1 + 0x137) = 0;
  *(undefined8 *)((long)param_1 + 0x12f) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  *(undefined8 *)((long)param_1 + 0x167) = 0;
  *(undefined8 *)((long)param_1 + 0x15f) = 0;
  *(undefined8 *)((long)param_1 + 0x47) = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(undefined8 *)((long)param_1 + 0x197) = 0;
  *(undefined8 *)((long)param_1 + 399) = 0;
  *(undefined8 *)((long)param_1 + 0x77) = 0;
  *(undefined8 *)((long)param_1 + 0x6f) = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  *(undefined8 *)((long)param_1 + 0x1c7) = 0;
  *(undefined8 *)((long)param_1 + 0x1bf) = 0;
  *(undefined8 *)((long)param_1 + 0xa7) = 0;
  *(undefined8 *)((long)param_1 + 0x9f) = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  *(undefined8 *)((long)param_1 + 0x1f7) = 0;
  *(undefined8 *)((long)param_1 + 0x1ef) = 0;
  *(undefined8 *)((long)param_1 + 0xd7) = 0;
  *(undefined8 *)((long)param_1 + 0xcf) = 0;
  *(undefined8 *)((long)param_1 + 0x107) = 0;
  *(undefined8 *)((long)param_1 + 0xff) = 0;
  *(undefined8 *)((long)param_1 + 0x227) = 0;
  *(undefined8 *)((long)param_1 + 0x21f) = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  *(undefined8 *)((long)param_1 + 0x287) = 0;
  *(undefined8 *)((long)param_1 + 0x27f) = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  *(undefined8 *)((long)param_1 + 0x2d7) = 0;
  *(undefined8 *)((long)param_1 + 0x2cf) = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  *(undefined8 *)((long)param_1 + 0x317) = 0;
  *(undefined8 *)((long)param_1 + 0x30f) = 0;
  *(undefined8 *)((long)param_1 + 599) = 0;
  *(undefined8 *)((long)param_1 + 0x24f) = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  *(undefined8 *)((long)param_1 + 0x347) = 0;
  *(undefined8 *)((long)param_1 + 0x33f) = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  param_1[0x59] = 0;
  param_1[0x58] = 0;
  *(undefined8 *)((long)param_1 + 0x377) = 0;
  *(undefined8 *)((long)param_1 + 0x36f) = 0;
  param_1[0x53] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  param_1[0x5f] = 0;
  param_1[0x5e] = 0;
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  param_1[0x5d] = 0;
  param_1[0x5c] = 0;
  param_1[0x65] = 0;
  param_1[100] = 0;
  param_1[0x67] = 0;
  param_1[0x66] = 0;
  param_1[0x6b] = 0;
  param_1[0x6a] = 0;
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  *(undefined8 *)((long)param_1 + 0x3a7) = 0;
  *(undefined8 *)((long)param_1 + 0x39f) = 0;
  param_1[0x71] = 0;
  param_1[0x70] = 0;
  param_1[0x73] = 0;
  param_1[0x72] = 0;
  param_1[0x77] = 0;
  param_1[0x76] = 0;
  param_1[0x78] = 0;
                    /* try { // try from 00ad5374 to 00ad537b has its CatchHandler @ 00ad5598 */
  (**(code **)(*(long *)(*(long *)(param_2 + 0x130) + 0x1bb8) + 0x18))
            (&local_90,*(long *)(param_2 + 0x130) + 0x1bb8);
  uVar7 = (uint)local_88;
  if (1 < (int)(uint)local_88) {
    uVar7 = 2;
  }
  uVar8 = (ulong)uVar7;
  if (uVar7 == 0) {
LAB_00ad5408:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)(uint)local_88) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if ((uint)local_88 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      bVar5 = true;
      goto LAB_00ad5440;
    }
  }
  else {
    ppuVar9 = local_90;
    pbVar10 = &DAT_00278081;
    do {
      uVar8 = uVar8 - 1;
      bVar3 = *(byte *)ppuVar9;
      bVar4 = *pbVar10;
      uVar7 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar7 = (uint)bVar3;
      }
      uVar11 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar11 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar11 <= uVar7) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar7 != uVar11) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') &&
            (ppuVar9 = (undefined **)((long)ppuVar9 + 1), pbVar10 = pbVar10 + 1, uVar8 != 0));
    if (*pcVar2 == '\0') goto LAB_00ad5408;
  }
  if ((uint)local_88 == 1) {
    bVar5 = *(byte *)local_90 == 0x31;
  }
  else {
    bVar5 = false;
  }
LAB_00ad5440:
  *(bool *)(param_1 + 0x79) = bVar5;
  *(undefined1 *)((long)param_1 + 0x42c) = 0;
  param_1[0x84] = (undefined1 *)((long)param_1 + 0x42c);
  *(undefined1 *)((long)param_1 + 0x43c) = 0;
  param_1[0x86] = (undefined1 *)((long)param_1 + 0x43c);
  local_90 = &PTR_LAB_013d76c8;
  local_68 = &local_90;
  *(undefined4 *)(param_1 + 0x7b) = 0;
  *(undefined1 *)((long)param_1 + 0x3dc) = 0;
  param_1[0x7d] = 0;
  param_1[0x7c] = 0;
  param_1[0x7f] = 0;
  param_1[0x7e] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = param_2;
  param_1[0x83] = 0;
  param_1[0x82] = 0;
  *(undefined4 *)(param_1 + 0x85) = 0;
  *(undefined4 *)(param_1 + 0x87) = 0;
  *(undefined1 *)(param_1 + 0x88) = 0;
  param_1[0x8a] = 0;
  param_1[0x89] = 0;
  param_1[0x8c] = 0;
  param_1[0x8b] = 0;
  param_1[0x8e] = 0;
  param_1[0x8d] = 0;
  param_1[0x90] = 0;
  param_1[0x8f] = 0;
  param_1[0x92] = 0;
  param_1[0x91] = 0;
  param_1[0x93] = 0;
  uStack_6c = 0;
  uStack_70 = 0;
  local_80 = &LAB_00ad55bc;
  uStack_78 = 0;
                    /* try { // try from 00ad54d0 to 00ad54e7 has its CatchHandler @ 00ad552c */
  local_88 = param_1;
  uVar6 = FUN_00904750(&local_90,5000,1,param_1,0);
  if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00ad54fc to 00ad5503 has its CatchHandler @ 00ad5528 */
    (*(code *)(*local_68)[3])(local_68,&local_90);
  }
  param_1[0x7a] = uVar6;
  return;
}

