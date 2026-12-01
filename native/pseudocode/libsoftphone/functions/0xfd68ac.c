// rea decompile_all
// name: FUN_00fd68ac
// address: 0xfd68ac
// body: available
// range: 0xfd68ac-0xfd6a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fd68ac(undefined8 *param_1,uint param_2,long *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined1 uVar9;
  uint uVar10;
  char local_50 [4];
  uint local_4c;
  long local_48;
  
  if (*(char *)((long)param_1 + 0x21) == '\0') {
LAB_00fd696c:
    iVar7 = FUN_00fb577c(*param_1,param_2,&local_48,(ulong)(param_3 == (long *)0x0) << 1);
    if (iVar7 == 0) {
      puVar4 = *(uint **)(local_48 + 8);
      lVar8 = *(long *)(local_48 + 0x10);
      *(long *)(lVar8 + 0x68) = local_48;
      uVar9 = 100;
      if (param_2 != 1) {
        uVar9 = 0;
      }
      *(undefined8 **)(lVar8 + 0x48) = param_1;
      *(uint **)(lVar8 + 0x50) = puVar4;
      *(uint *)(lVar8 + 0x70) = param_2;
      *(undefined1 *)(lVar8 + 6) = uVar9;
      uVar1 = *puVar4;
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      uVar10 = uVar1 >> 0x10 | uVar1 << 0x10;
      goto LAB_00fd6a08;
    }
  }
  else {
    uVar1 = param_2;
LAB_00fd68f4:
    do {
      uVar10 = uVar1;
      uVar1 = uVar10 + 1;
      if (uVar1 < 2) {
        if (uVar1 == 0) goto LAB_00fd68f4;
      }
      else {
        uVar6 = 0;
        if (*(uint *)(param_1 + 6) != 0) {
          uVar6 = DAT_0141c028 / *(uint *)(param_1 + 6);
        }
        uVar2 = *(uint *)((long)param_1 + 0x34) / 5 + 1;
        uVar5 = 0;
        if (uVar2 != 0) {
          uVar5 = (uVar10 - 1) / uVar2;
        }
        iVar7 = 2;
        if (uVar5 * uVar2 + 1 == uVar6) {
          iVar7 = 3;
        }
        if (uVar1 == iVar7 + uVar5 * uVar2) goto LAB_00fd68f4;
      }
      uVar6 = 0;
      if (*(uint *)(param_1 + 6) != 0) {
        uVar6 = DAT_0141c028 / *(uint *)(param_1 + 6);
      }
    } while (uVar10 == uVar6);
    uVar10 = uVar10 + 1;
    if (*(uint *)((long)param_1 + 0x3c) < uVar10) goto LAB_00fd696c;
    iVar7 = FUN_00fd6a4c(param_1,uVar10,local_50,&local_4c);
    if ((iVar7 == 0) && (local_50[0] == '\x04')) {
      if (local_4c == param_2) {
        lVar8 = 0;
        iVar7 = 0x65;
        goto LAB_00fd6a08;
      }
      goto LAB_00fd696c;
    }
    if (iVar7 == 0) goto LAB_00fd696c;
  }
  lVar8 = 0;
  uVar10 = 0;
LAB_00fd6a08:
  *param_4 = uVar10;
  if (param_3 == (long *)0x0) {
    if (lVar8 != 0) {
      FUN_00fd35fc(*(undefined8 *)(lVar8 + 0x68));
    }
  }
  else {
    *param_3 = lVar8;
  }
  iVar3 = 0;
  if (iVar7 != 0x65) {
    iVar3 = iVar7;
  }
  return iVar3;
}

