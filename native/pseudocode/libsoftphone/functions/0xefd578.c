// rea decompile_all
// name: FUN_00efd578
// address: 0xefd578
// body: available
// range: 0xefd578-0xefdddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00efdba8) */
/* WARNING: Removing unreachable block (ram,0x00efdb74) */
/* WARNING: Removing unreachable block (ram,0x00efdb28) */
/* WARNING: Removing unreachable block (ram,0x00efdaf4) */
/* WARNING: Removing unreachable block (ram,0x00efdab8) */
/* WARNING: Removing unreachable block (ram,0x00efda70) */
/* WARNING: Removing unreachable block (ram,0x00efda2c) */
/* WARNING: Removing unreachable block (ram,0x00efd9f0) */
/* WARNING: Removing unreachable block (ram,0x00efd688) */
/* WARNING: Removing unreachable block (ram,0x00efd9ac) */
/* WARNING: Removing unreachable block (ram,0x00efd974) */
/* WARNING: Removing unreachable block (ram,0x00efd93c) */
/* WARNING: Removing unreachable block (ram,0x00efd900) */
/* WARNING: Removing unreachable block (ram,0x00efd8c4) */
/* WARNING: Removing unreachable block (ram,0x00efd774) */
/* WARNING: Removing unreachable block (ram,0x00efd73c) */
/* WARNING: Removing unreachable block (ram,0x00efd704) */
/* WARNING: Removing unreachable block (ram,0x00efd6d0) */
/* WARNING: Removing unreachable block (ram,0x00efd608) */
/* WARNING: Removing unreachable block (ram,0x00efdbd8) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff80 : 0x00efd6dc */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_00efd578(long *param_1,undefined4 param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  undefined4 *local_80;
  
  local_80._0_4_ = (uint)param_3;
  switch(param_2) {
  case 0xfa2:
    if ((500 < (int)(uint)local_80) || ((uint)local_80 == 0xffffffff)) {
      uVar4 = (int)param_1[1] * 260000;
      if ((int)uVar4 <= (int)(uint)local_80) {
        local_80._0_4_ = uVar4;
      }
      *(uint *)((long)param_1 + 0x2c) = (uint)local_80;
      return 0;
    }
    break;
  case 0xfa3:
  case 0xfa4:
  case 0xfa5:
  case 0xfa7:
  case 0xfa8:
  case 0xfa9:
  case 0xfab:
  case 0xfac:
  case 0xfad:
  case 0xfaf:
  case 0xfb0:
  case 0xfb1:
  case 0xfb2:
  case 0xfb3:
  case 0xfb5:
  case 0xfb6:
  case 0xfb7:
  case 0xfb8:
  case 0xfb9:
  case 0xfba:
  case 0xfbb:
  case 0xfbd:
  case 0xfbe:
  case 0xfc0:
  case 0xfc1:
  case 0xfc2:
  case 0xfc3:
  case 0xfc6:
  case 0xfc7:
  case 0xfc8:
  case 0xfc9:
  case 0xfca:
  case 0xfcb:
  case 0xfcc:
  case 0xfcd:
LAB_00efddc0:
    return 0xfffffffb;
  case 0xfa6:
    *(uint *)(param_1 + 6) = (uint)local_80;
    return 0;
  case 0xfaa:
    if ((uint)local_80 < 0xb) {
      *(uint *)((long)param_1 + 0x1c) = (uint)local_80;
      return 0;
    }
    break;
  case 0xfae:
    if ((uint)local_80 < 0x65) {
      *(uint *)((long)param_1 + 0x3c) = (uint)local_80;
      return 0;
    }
    break;
  case 0xfb4:
    *(uint *)(param_1 + 7) = (uint)local_80;
    return 0;
  case 0xfbc:
    iVar3 = (int)param_1[1];
    iVar1 = *(int *)(*param_1 + 4);
    iVar2 = *(int *)(*param_1 + 8);
    memset(param_1 + 10,0,(long)((iVar1 * 4 + iVar2 * 0x10 + 0x1000) * iVar3 + 0xfc) - 0x50);
    uVar5 = (long)*(int *)(*param_1 + 8) * (long)(int)param_1[1];
    if ((int)(uint)uVar5 < 1) goto LAB_00efd88c;
    lVar7 = (long)((iVar1 + 0x400) * iVar3);
    lVar6 = (long)(iVar2 * iVar3);
    if ((uint)uVar5 < 8) {
LAB_00efd850:
      uVar9 = 0;
    }
    else {
      lVar8 = lVar7 * 4;
      if (((ulong)((long)param_1 + lVar8 + lVar6 * 8 + 0xfc) <
           (long)param_1 + uVar5 * 4 + lVar6 * 4 + lVar8 + 0xfc) &&
         ((ulong)((long)param_1 + lVar6 * 4 + lVar8 + 0xfc) <
          (long)param_1 + uVar5 * 4 + lVar8 + lVar6 * 8 + 0xfc)) goto LAB_00efd850;
      uVar9 = uVar5 & 0xfffffffffffffff8;
      puVar10 = (undefined8 *)((long)param_1 + (lVar7 + lVar6 * 2) * 4 + 0x10c);
      puVar12 = (undefined8 *)((long)param_1 + (lVar6 + lVar7) * 4 + 0x10c);
      auVar16 = NEON_fmov(0xc1e00000,4);
      uVar14 = uVar9;
      do {
        uVar17 = auVar16._8_8_;
        puVar10[-1] = uVar17;
        uVar15 = auVar16._0_8_;
        puVar10[-2] = uVar15;
        puVar10[1] = uVar17;
        *puVar10 = uVar15;
        puVar12[-1] = uVar17;
        puVar12[-2] = uVar15;
        puVar12[1] = uVar17;
        *puVar12 = uVar15;
        uVar14 = uVar14 - 8;
        puVar10 = puVar10 + 4;
        puVar12 = puVar12 + 4;
      } while (uVar14 != 0);
      if (uVar9 == uVar5) goto LAB_00efd88c;
    }
    lVar8 = uVar9 + 0x3f;
    do {
      lVar13 = lVar8 + -0x3e;
      lVar11 = lVar8 * 4;
      lVar8 = lVar8 + 1;
      *(undefined4 *)((long)param_1 + lVar11 + lVar7 * 4 + lVar6 * 8) = 0xc1e00000;
      *(undefined4 *)((long)param_1 + lVar11 + lVar7 * 4 + lVar6 * 4) = 0xc1e00000;
    } while (lVar13 < (long)uVar5);
LAB_00efd88c:
    *(undefined4 *)((long)param_1 + 0xdc) = 0;
    *(undefined8 *)((long)param_1 + 0x54) = 0x3f80000000000002;
    *(undefined4 *)((long)param_1 + 0x5c) = 0x100;
    *(undefined4 *)((long)param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0xd) = 0;
    return 0;
  case 0xfbf:
    if (param_3 != (long *)0x0) {
      *(int *)param_3 = (int)param_1[10];
      return 0;
    }
    break;
  case 0xfc4:
    if ((uint)local_80 - 8 < 0x11) {
      *(uint *)(param_1 + 8) = (uint)local_80;
      return 0;
    }
    break;
  case 0xfc5:
    *local_80 = (int)param_1[8];
    return 0;
  case 0xfce:
    if ((uint)local_80 < 2) {
      *(uint *)(param_1 + 9) = (uint)local_80;
      return 0;
    }
    break;
  case 0xfcf:
    if (param_3 != (long *)0x0) {
      *(int *)param_3 = (int)param_1[9];
      return 0;
    }
    break;
  default:
    switch(param_2) {
    case 0x2712:
      if ((uint)local_80 < 3) {
        *(uint *)(param_1 + 3) = (uint)((uint)local_80 != 2);
        *(uint *)(param_1 + 2) = (uint)((uint)local_80 == 0);
        return 0;
      }
      break;
    default:
      goto LAB_00efddc0;
    case 0x2718:
      if ((uint)local_80 - 1 < 2) {
        *(uint *)((long)param_1 + 0xc) = (uint)local_80;
        return 0;
      }
      break;
    case 0x271a:
      if ((-1 < (int)(uint)local_80) && ((int)(uint)local_80 < *(int *)(*param_1 + 8))) {
        *(uint *)((long)param_1 + 0x24) = (uint)local_80;
        return 0;
      }
      break;
    case 0x271c:
      if ((0 < (int)(uint)local_80) && ((int)(uint)local_80 <= *(int *)(*param_1 + 8))) {
        *(uint *)(param_1 + 5) = (uint)local_80;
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
      *(uint *)((long)param_1 + 0x34) = (uint)local_80;
      return 0;
    case 0x2726:
      if (param_3 == (long *)0x0) {
        return 0;
      }
      lVar8 = param_3[5];
      lVar7 = param_3[4];
      lVar6 = param_3[6];
      lVar19 = param_3[1];
      lVar18 = *param_3;
      lVar13 = param_3[3];
      lVar11 = param_3[2];
      *(long *)((long)param_1 + 0xb4) = param_3[7];
      *(long *)((long)param_1 + 0xac) = lVar6;
      *(long *)((long)param_1 + 0xa4) = lVar8;
      *(long *)((long)param_1 + 0x9c) = lVar7;
      *(long *)((long)param_1 + 0x94) = lVar13;
      *(long *)((long)param_1 + 0x8c) = lVar11;
      *(long *)((long)param_1 + 0x84) = lVar19;
      *(long *)((long)param_1 + 0x7c) = lVar18;
      return 0;
    case 0x2728:
      *(uint *)((long)param_1 + 0x44) = (uint)local_80;
      return 0;
    case 0x272a:
      param_1[0x1e] = (long)local_80;
      return 0;
    case 0x272c:
      if (param_3 == (long *)0x0) {
        return 0;
      }
      *(long *)((long)param_1 + 0xbc) = *param_3;
      return 0;
    }
  }
  return 0xffffffff;
}

