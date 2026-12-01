// rea decompile_all
// name: FUN_00ff4614
// address: 0xff4614
// body: available
// range: 0xff4614-0xff4767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff4614(undefined8 *param_1,uint *param_2)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  ushort uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  
  lVar7 = param_1[6];
  uVar8 = *param_2;
  lVar2 = *(long *)(lVar7 + 0x80);
  *(ushort *)((long)param_1 + 0x8c) = *(ushort *)((long)param_1 + 0x8c) & 0xff7f | 0x40;
  if (0 < *(int *)((long)param_1 + 0x3c)) {
    uVar3 = *(int *)((long)param_1 + 0x3c) + 1;
    puVar4 = (undefined8 *)(param_1[1] + 0x10);
    do {
      bVar1 = *(byte *)(puVar4 + -2);
      switch(bVar1) {
      case 1:
      case 10:
        uVar6 = (uint)*(byte *)((long)puVar4 + -0xd);
        if ((int)(uint)*(byte *)((long)puVar4 + -0xd) <= (int)uVar8) {
          uVar6 = uVar8;
        }
        uVar8 = uVar6;
        break;
      case 4:
        if (*(int *)(puVar4 + -1) != 0) {
          *(ushort *)((long)param_1 + 0x8c) = *(ushort *)((long)param_1 + 0x8c) & 0xffbf;
        }
      case 2:
      case 3:
        uVar5 = *(ushort *)((long)param_1 + 0x8c);
        goto LAB_00ff46fc;
      case 5:
      case 7:
      case 9:
        *puVar4 = 0xfe57c0;
        goto LAB_00ff46dc;
      case 6:
      case 8:
        *puVar4 = &LAB_00fe58a8;
LAB_00ff46dc:
        *(undefined1 *)((long)puVar4 + -0xf) = 0xed;
        break;
      case 0xb:
      case 0xc:
      case 0xd:
        uVar5 = *(ushort *)((long)param_1 + 0x8c) & 0xff3f;
LAB_00ff46fc:
        *(ushort *)((long)param_1 + 0x8c) = uVar5 | 0x80;
        break;
      case 0xe:
        uVar6 = *(uint *)((long)puVar4 + -0x24);
        goto LAB_00ff4714;
      case 0xf:
        uVar6 = *(uint *)(puVar4 + -1);
LAB_00ff4714:
        if ((int)uVar6 <= (int)uVar8) {
          uVar6 = uVar8;
        }
        uVar8 = uVar6;
      }
      bVar1 = (&DAT_002ff728)[bVar1];
      *(byte *)((long)puVar4 + -0xe) = bVar1;
      if (((bVar1 & 1) != 0) && ((int)*(uint *)(puVar4 + -1) < 0)) {
        *(undefined4 *)(puVar4 + -1) = *(undefined4 *)(lVar2 + (ulong)~*(uint *)(puVar4 + -1) * 4);
      }
      uVar3 = uVar3 - 1;
      puVar4 = puVar4 + 3;
    } while (1 < uVar3);
  }
  FUN_00faf0e0(*param_1,*(undefined8 *)(lVar7 + 0x80));
  *(undefined8 *)(lVar7 + 0x80) = 0;
  *(undefined4 *)(lVar7 + 0x78) = 0;
  *param_2 = uVar8;
  return;
}

