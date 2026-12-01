// rea decompile_all
// name: FUN_00fb68fc
// address: 0xfb68fc
// body: available
// range: 0xfb68fc-0xfb6c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fb68fc(long param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long *plVar15;
  long lVar16;
  
  if (*(char *)(param_1 + 0x10) != '\x02') {
    return 0;
  }
  plVar15 = *(long **)(param_1 + 8);
  if ((*(char *)(param_1 + 0x11) == '\0') ||
     (*(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1, *(char *)(param_1 + 0x12) != '\0')) {
    cVar4 = *(char *)((long)plVar15 + 0x21);
  }
  else {
    FUN_00fd3bb8(param_1);
    cVar4 = *(char *)((long)plVar15 + 0x21);
  }
  if (cVar4 != '\0') {
    lVar9 = plVar15[2];
    lVar16 = *plVar15;
    if (lVar9 != 0) {
      lVar11 = lVar9;
      do {
        *(byte *)(lVar11 + 0x6c) = *(byte *)(lVar11 + 0x6c) & 0xfb;
        lVar11 = *(long *)(lVar11 + 0x10);
      } while (lVar11 != 0);
    }
    if (*(char *)((long)plVar15 + 0x22) == '\0') {
      uVar2 = *(uint *)((long)plVar15 + 0x3c);
      if (uVar2 < 2) {
        if (uVar2 == 0) goto LAB_00fb6a44;
LAB_00fb6a2c:
        uVar7 = 0;
        if (*(uint *)(plVar15 + 6) != 0) {
          uVar7 = DAT_0141c028 / *(uint *)(plVar15 + 6);
        }
        uVar1 = uVar7 + 1;
        if (uVar2 == uVar1) goto LAB_00fb6a44;
        uVar3 = *(uint *)(*(long *)(plVar15[3] + 0x50) + 0x24);
        uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
        uVar5 = uVar3 >> 0x10 | uVar3 << 0x10;
        uVar12 = *(uint *)((long)plVar15 + 0x34) / 5;
        uVar3 = uVar12 + 1;
        if (uVar2 < 2) {
          iVar8 = 0;
        }
        else {
          uVar14 = 0;
          if (uVar3 != 0) {
            uVar14 = (uVar2 - 2) / uVar3;
          }
          iVar8 = 2;
          if (uVar14 * uVar3 + 1 == uVar7) {
            iVar8 = 3;
          }
          iVar8 = iVar8 + uVar14 * uVar3;
        }
        uVar14 = 0;
        uVar13 = *(uint *)((long)plVar15 + 0x34) / 5;
        if (uVar13 != 0) {
          uVar14 = ((uVar12 - uVar2) + uVar5 + iVar8) / uVar13;
        }
        uVar12 = uVar2 - (uVar5 + uVar14);
        uVar12 = uVar12 - (uVar1 < uVar2 && uVar12 < uVar1);
        do {
          uVar14 = uVar12;
          if (uVar14 < 2) {
            uVar13 = 0;
          }
          else {
            uVar12 = 0;
            if (uVar3 != 0) {
              uVar12 = (uVar14 - 2) / uVar3;
            }
            iVar8 = 2;
            if (uVar12 * uVar3 + 1 == uVar7) {
              iVar8 = 3;
            }
            uVar13 = iVar8 + uVar12 * uVar3;
          }
          uVar12 = uVar14 - 1;
        } while ((uVar14 == uVar13) || (uVar14 == uVar1));
        if (uVar14 >= uVar2 && uVar14 != uVar2) {
          uVar10 = 0xdc9c;
          goto LAB_00fb6a5c;
        }
        iVar8 = 0;
        if ((uVar14 < uVar2) && (lVar9 != 0)) {
          iVar8 = FUN_00fd5d78(lVar9,0,0);
        }
        while ((uVar14 < uVar2 && (iVar8 == 0))) {
          iVar8 = FUN_00fd5aac(plVar15,uVar14,uVar2,1);
          uVar2 = uVar2 - 1;
        }
        if ((uVar5 != 0) && (iVar8 == 0x65 || iVar8 == 0)) {
          lVar9 = *(long *)(*(long *)(plVar15[3] + 0x68) + 0x20);
          if (*(uint *)(lVar9 + 0xbc) < *(uint *)(lVar9 + 0xb8)) {
            iVar8 = FUN_00fd4de0();
          }
          else {
            iVar8 = FUN_00fd5378();
          }
          uVar2 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
          *(undefined4 *)(*(long *)(plVar15[3] + 0x50) + 0x20) = 0;
          *(undefined4 *)(*(long *)(plVar15[3] + 0x50) + 0x24) = 0;
          *(uint *)(*(long *)(plVar15[3] + 0x50) + 0x1c) = uVar2 >> 0x10 | uVar2 << 0x10;
          *(undefined1 *)((long)plVar15 + 0x23) = 1;
          *(uint *)((long)plVar15 + 0x3c) = uVar14;
        }
        if (iVar8 == 0) goto LAB_00fb697c;
        FUN_00fd14ec(lVar16);
      }
      else {
        uVar7 = *(uint *)((long)plVar15 + 0x34) / 5 + 1;
        uVar1 = 0;
        if (*(uint *)(plVar15 + 6) != 0) {
          uVar1 = DAT_0141c028 / *(uint *)(plVar15 + 6);
        }
        uVar3 = 0;
        if (uVar7 != 0) {
          uVar3 = (uVar2 - 2) / uVar7;
        }
        iVar8 = 2;
        if (uVar3 * uVar7 + 1 == uVar1) {
          iVar8 = 3;
        }
        if (iVar8 + uVar3 * uVar7 != uVar2) goto LAB_00fb6a2c;
LAB_00fb6a44:
        uVar10 = 0xdc97;
LAB_00fb6a5c:
        iVar8 = 0xb;
        FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",uVar10,
                     "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
      }
      cVar4 = *(char *)(param_1 + 0x11);
      goto joined_r0x00fb69a4;
    }
  }
LAB_00fb697c:
  lVar9 = *plVar15;
  if (*(char *)((long)plVar15 + 0x23) != '\0') {
    *(undefined4 *)(lVar9 + 0x1c) = *(undefined4 *)((long)plVar15 + 0x3c);
  }
  iVar8 = FUN_00fb62f8(lVar9,param_2,0);
  cVar4 = *(char *)(param_1 + 0x11);
joined_r0x00fb69a4:
  if ((cVar4 != '\0') &&
     (iVar6 = *(int *)(param_1 + 0x14) + -1, *(int *)(param_1 + 0x14) = iVar6, iVar6 == 0)) {
    FUN_00fd3ca0(param_1);
  }
  return iVar8;
}

