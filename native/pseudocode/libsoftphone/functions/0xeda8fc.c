// rea decompile_all
// name: FUN_00eda8fc
// address: 0xeda8fc
// body: available
// range: 0xeda8fc-0xedaeb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00eda98c) */
/* WARNING: Removing unreachable block (ram,0x00edab60) */
/* WARNING: Removing unreachable block (ram,0x00edab94) */
/* WARNING: Removing unreachable block (ram,0x00edad58) */
/* WARNING: Removing unreachable block (ram,0x00edad1c) */
/* WARNING: Removing unreachable block (ram,0x00edacd0) */
/* WARNING: Removing unreachable block (ram,0x00edac88) */
/* WARNING: Removing unreachable block (ram,0x00edac48) */
/* WARNING: Removing unreachable block (ram,0x00eda9ec) */
/* WARNING: Removing unreachable block (ram,0x00edabc8) */
/* WARNING: Removing unreachable block (ram,0x00edac04) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff80 : 0x00edad64 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_00eda8fc(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined8 uVar17;
  uint local_80;
  
  local_80 = (uint)param_3;
  switch(param_2) {
  case 0xfbb:
    if (param_3 != (long *)0x0) {
      iVar6 = 0;
      if (*(int *)((long)param_1 + 0x14) != 0) {
        iVar6 = (int)param_1[1] / *(int *)((long)param_1 + 0x14);
      }
LAB_00edac1c:
      *(int *)param_3 = iVar6;
      return 0;
    }
    break;
  case 0xfbc:
    lVar9 = param_1[1];
    lVar4 = (long)*(int *)((long)param_1 + 0xc);
    iVar6 = *(int *)(*param_1 + 8);
    lVar14 = (long)iVar6;
    memset((void *)((long)param_1 + 0x2c),0,
           (long)((*(int *)(*param_1 + 4) * 4 + 0x2060) * *(int *)((long)param_1 + 0xc) +
                  iVar6 * 0x20 + 100) - 0x2c);
    if (*(int *)(*param_1 + 8) < 1) goto LAB_00edab38;
    uVar5 = (long)*(int *)(*param_1 + 8) * 2;
    uVar3 = uVar5;
    if ((long)uVar5 < 2) {
      uVar3 = 1;
    }
    lVar9 = ((long)(int)lVar9 + 0x800) * lVar4;
    if (uVar3 < 8) {
LAB_00edaae8:
      uVar10 = 0;
    }
    else {
      uVar10 = uVar5;
      if ((long)uVar5 < 2) {
        uVar10 = 1;
      }
      lVar1 = lVar9 * 4 + lVar4 * 0x60;
      lVar2 = lVar9 * 4 + uVar10 * 4 + lVar4 * 0x60;
      if (((ulong)((long)param_1 + lVar1 + lVar14 * 0x10 + 0x60) <
           (ulong)((long)param_1 + lVar2 + lVar14 * 8 + 0x60)) &&
         ((ulong)((long)param_1 + lVar1 + lVar14 * 8 + 0x60) <
          (ulong)((long)param_1 + lVar2 + lVar14 * 0x10 + 0x60))) goto LAB_00edaae8;
      uVar10 = uVar3 & 0x7ffffffffffffff8;
      puVar11 = (undefined8 *)((long)param_1 + (lVar9 + lVar14 * 4 + lVar4 * 0x18) * 4 + 0x70);
      puVar12 = (undefined8 *)((long)param_1 + (lVar9 + lVar4 * 0x18 + lVar14 * 2) * 4 + 0x70);
      auVar16 = NEON_fmov(0xc1e00000,4);
      uVar13 = uVar10;
      do {
        uVar17 = auVar16._8_8_;
        puVar11[-1] = uVar17;
        uVar15 = auVar16._0_8_;
        puVar11[-2] = uVar15;
        puVar11[1] = uVar17;
        *puVar11 = uVar15;
        puVar12[-1] = uVar17;
        puVar12[-2] = uVar15;
        puVar12[1] = uVar17;
        *puVar12 = uVar15;
        uVar13 = uVar13 - 8;
        puVar11 = puVar11 + 4;
        puVar12 = puVar12 + 4;
      } while (uVar13 != 0);
      if (uVar3 == uVar10) goto LAB_00edab38;
    }
    puVar7 = (undefined4 *)
             ((long)param_1 + uVar10 * 4 + lVar9 * 4 + lVar4 * 0x60 + lVar14 * 8 + 0x60);
    puVar8 = (undefined4 *)
             ((long)param_1 + uVar10 * 4 + lVar14 * 0x10 + lVar9 * 4 + lVar4 * 0x60 + 0x60);
    do {
      uVar10 = uVar10 + 1;
      *puVar8 = 0xc1e00000;
      *puVar7 = 0xc1e00000;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    } while ((long)uVar10 < (long)uVar5);
LAB_00edab38:
    *(undefined4 *)((long)param_1 + 0x3c) = 1;
    return 0;
  case 0xfbd:
  case 0xfbe:
  case 0xfc0:
  case 0xfc2:
  case 0xfc3:
  case 0xfc4:
  case 0xfc5:
  case 0xfc6:
  case 0xfc7:
  case 0xfc8:
  case 0xfc9:
  case 0xfca:
  case 0xfcb:
  case 0xfcc:
  case 0xfcd:
LAB_00edae98:
    return 0xfffffffb;
  case 0xfbf:
    if (param_3 != (long *)0x0) {
      iVar6 = *(int *)((long)param_1 + 0x2c);
      goto LAB_00edac1c;
    }
    break;
  case 0xfc1:
    if (param_3 != (long *)0x0) {
      iVar6 = (int)param_1[8];
      goto LAB_00edac1c;
    }
    break;
  case 0xfce:
    if (local_80 < 2) {
      *(uint *)((long)param_1 + 0x24) = local_80;
      return 0;
    }
    break;
  case 0xfcf:
    if (param_3 != (long *)0x0) {
      iVar6 = *(int *)((long)param_1 + 0x24);
      goto LAB_00edac1c;
    }
    break;
  default:
    switch(param_2) {
    case 0x2717:
      if (param_3 != (long *)0x0) {
        *(int *)param_3 = (int)param_1[6];
        *(undefined4 *)(param_1 + 6) = 0;
        return 0;
      }
      break;
    case 0x2718:
      if (local_80 - 1 < 2) {
        *(uint *)(param_1 + 2) = local_80;
        return 0;
      }
      break;
    default:
      goto LAB_00edae98;
    case 0x271a:
      if ((-1 < (int)local_80) && ((int)local_80 < *(int *)(*param_1 + 8))) {
        *(uint *)(param_1 + 3) = local_80;
        return 0;
      }
      break;
    case 0x271c:
      if ((0 < (int)local_80) && ((int)local_80 <= *(int *)(*param_1 + 8))) {
        *(uint *)((long)param_1 + 0x1c) = local_80;
        return 0;
      }
      break;
    case 0x271f:
      if (param_3 != (long *)0x0) {
        *param_3 = *param_1;
        return 0;
      }
      break;
    case 0x2720:
      *(uint *)(param_1 + 4) = local_80;
      return 0;
    }
  }
  return 0xffffffff;
}

