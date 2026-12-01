// rea decompile_all
// name: FUN_00e2275c
// address: 0xe2275c
// body: available
// range: 0xe2275c-0xe22953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e22914) */
/* WARNING: Removing unreachable block (ram,0x00e22928) */

void FUN_00e2275c(long *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  byte *pbVar8;
  void *pvVar9;
  ulong uVar10;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  if ((int)param_1[1] != 0) {
    uVar10 = 0;
    do {
      local_80 = &DAT_002b0821;
      local_78 = 3;
      lVar4 = FUN_0081a9b4(*(long *)(*param_1 + uVar10 * 8) + 0x10,&local_80);
      lVar4 = lVar4 + 0x20;
      local_90 = "scheme";
      local_88 = 6;
      lVar5 = FUN_008ad5b4(lVar4,&local_90);
      if (*(int *)(*(long *)(lVar5 + 8) + -4) == 0) {
        local_a0 = "transport";
        local_98 = 9;
        lVar5 = FUN_008ad5b4(lVar4,&local_a0);
        pbVar8 = *(byte **)(lVar5 + 8);
        pbVar1 = (byte *)&DAT_002bc31a;
        if (pbVar8 != (byte *)0x0) {
          pbVar1 = pbVar8;
        }
        if (*(int *)(pbVar8 + -4) == 3) {
          bVar2 = pbVar1[2];
          uVar7 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar7 = (uint)bVar2;
          }
          if (uVar7 != 0x73) goto LAB_00e228ac;
          bVar2 = pbVar1[1];
          uVar7 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar7 = (uint)bVar2;
          }
          if (uVar7 != 0x6c) goto LAB_00e228ac;
          bVar2 = *pbVar1;
          uVar7 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar7 = (uint)bVar2;
          }
          local_70 = "sips";
          if (uVar7 != 0x74) {
            local_70 = "sip";
          }
          local_68 = 3;
          if (uVar7 == 0x74) {
            local_68 = 4;
          }
        }
        else {
LAB_00e228ac:
          local_68 = 3;
          local_70 = "sip";
        }
        uVar6 = FUN_0121b4a8(&local_70);
        local_70 = "scheme";
        local_68 = 6;
                    /* try { // try from 00e228d0 to 00e228db has its CatchHandler @ 00e22954 */
        lVar4 = FUN_008ad5b4(lVar4,&local_70);
        lVar5 = *(long *)(lVar4 + 8);
        *(undefined8 *)(lVar4 + 8) = uVar6;
        if (*(int *)(lVar5 + -4) != 0) {
          pvVar9 = (void *)(lVar5 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar9);
          if (iVar3 == 1) {
            operator_delete__(pvVar9);
          }
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != *(uint *)(param_1 + 1));
  }
  return;
}

