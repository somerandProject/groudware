// rea decompile_all
// name: FUN_00fb5d30
// address: 0xfb5d30
// body: available
// range: 0xfb5d30-0xfb5fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fb5d8c) */

int FUN_00fb5d30(long param_1,ulong param_2,long param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  code *pcVar10;
  long *plVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long local_68;
  
  plVar11 = *(long **)(*(long *)(param_1 + 8) + 8);
  uVar4 = *(uint *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x30);
  lVar18 = (long)(int)uVar4;
  uVar9 = *(uint *)(plVar11 + 6);
  lVar15 = *plVar11;
  uVar1 = uVar4;
  if ((int)uVar9 <= (int)uVar4) {
    uVar1 = uVar9;
  }
  if (uVar4 == uVar9) {
    iVar7 = 0;
  }
  else {
    uVar12 = (uint)(*(char *)(lVar15 + 0x13) != '\0');
    iVar7 = uVar12 << 3;
    if (uVar12 != 0) {
      return iVar7;
    }
  }
  if ((int)uVar4 < 1) {
    return iVar7;
  }
  lVar16 = (long)(int)uVar9;
  lVar19 = lVar18 * (param_2 & 0xffffffff);
  lVar14 = lVar19 - lVar18;
  while( true ) {
    lVar17 = 0;
    if (lVar16 != 0) {
      lVar17 = lVar14 / lVar16;
    }
    local_68 = 0;
    uVar4 = 0;
    if (uVar9 != 0) {
      uVar4 = DAT_0141c028 / uVar9;
    }
    if (uVar4 == (uint)lVar17) {
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_00fb577c(lVar15,(uint)lVar17 + 1,&local_68,0);
      lVar6 = local_68;
      if (iVar7 == 0) {
        if (*(uint *)(*(long *)(local_68 + 0x20) + 0xbc) <
            *(uint *)(*(long *)(local_68 + 0x20) + 0xb8)) {
          iVar7 = FUN_00fd4de0();
        }
        else {
          iVar7 = FUN_00fd5378(local_68);
        }
        if (iVar7 == 0) {
          lVar13 = 0;
          if (lVar18 != 0) {
            lVar13 = lVar14 / lVar18;
          }
          lVar17 = *(long *)(lVar6 + 8) - lVar16 * lVar17;
          memcpy((void *)(lVar17 + lVar14),(void *)(param_3 + (lVar14 - lVar13 * lVar18)),
                 (long)(int)uVar1);
          **(undefined1 **)(lVar6 + 0x10) = 0;
          if ((param_4 == 0) && (lVar14 == 0)) {
            iVar7 = 0;
            uVar9 = *(uint *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x3c);
            uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
            *(uint *)(lVar17 + 0x1c) = uVar9 >> 0x10 | uVar9 << 0x10;
          }
        }
      }
      else if (local_68 == 0) {
        return iVar7;
      }
      lVar17 = *(long *)(lVar6 + 0x20);
      if ((*(ushort *)(lVar6 + 0x2c) >> 6 & 1) == 0) {
        FUN_00fd378c(lVar6);
        iVar2 = *(int *)(lVar17 + 0x98);
      }
      else {
        plVar11 = *(long **)(lVar17 + 0x48);
        iVar2 = *(int *)(lVar6 + 0x28);
        iVar5 = *(int *)(lVar17 + 0xbc);
        lVar13 = *plVar11;
        uVar8 = *(undefined8 *)(lVar6 + 8);
        *(int *)(lVar17 + 0x98) = *(int *)(lVar17 + 0x98) + -1;
        pcVar10 = *(code **)(lVar13 + 0x90);
        *(undefined8 *)(lVar6 + 0x18) = *(undefined8 *)(lVar17 + 0xa8);
        *(long *)(lVar17 + 0xa8) = lVar6;
        (*pcVar10)(plVar11,(ulong)(iVar2 - 1) * (long)iVar5,uVar8);
        iVar2 = *(int *)(lVar17 + 0x98);
      }
      if ((iVar2 == 0) && (*(int *)(*(long *)(lVar17 + 0x110) + 0x18) == 0)) {
        cVar3 = *(char *)(lVar17 + 0x14);
        if (cVar3 != '\0') {
          if (cVar3 == '\x01') {
            if (*(char *)(lVar17 + 8) == '\0') {
              FUN_00fd1664(lVar17,0,0);
            }
          }
          else if (cVar3 != '\x06') {
            if (DAT_0146b9d0 != (code *)0x0) {
              (*DAT_0146b9d0)();
            }
            FUN_00fd14ec(lVar17);
            if (DAT_0146b9d8 != (code *)0x0) {
              (*DAT_0146b9d8)();
            }
          }
        }
        FUN_00fd0120(lVar17);
      }
    }
    if (iVar7 != 0) break;
    lVar14 = lVar14 + lVar16;
    if (lVar19 <= lVar14) {
      return 0;
    }
    uVar9 = *(uint *)(*(long *)(*(long *)(param_1 + 8) + 8) + 0x30);
  }
  return iVar7;
}

