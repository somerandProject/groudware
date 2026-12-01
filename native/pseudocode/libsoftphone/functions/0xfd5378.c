// rea decompile_all
// name: FUN_00fd5378
// address: 0xfd5378
// body: available
// range: 0xfd5378-0xfd584f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fd5378(long param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  ushort uVar9;
  undefined4 uVar10;
  char cVar11;
  uint *puVar12;
  code *pcVar13;
  long *plVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long *plVar23;
  long lVar24;
  long lVar25;
  uint local_48;
  uint local_44;
  
  plVar23 = *(long **)(param_1 + 0x20);
  cVar11 = *(char *)((long)plVar23 + 0x14);
  if (cVar11 == '\x02') {
    if (*(uint *)((long)plVar23 + 0x2c) != 0) {
      return *(uint *)((long)plVar23 + 0x2c);
    }
    if ((plVar23[0x23] == 0) && (*(char *)((long)plVar23 + 9) != '\x02')) {
      lVar16 = *plVar23;
      uVar10 = *(undefined4 *)((long)plVar23 + 0x1c);
      puVar8 = (undefined8 *)FUN_00fafe64(0x200);
      if (puVar8 == (undefined8 *)0x0) {
        plVar23[8] = 0;
        return 7;
      }
      puVar8[0x3d] = 0;
      puVar8[0x3c] = 0;
      puVar8[0x3f] = 0;
      puVar8[0x3e] = 0;
      puVar8[0x39] = 0;
      puVar8[0x38] = 0;
      puVar8[0x3b] = 0;
      puVar8[0x3a] = 0;
      puVar8[0x35] = 0;
      puVar8[0x34] = 0;
      puVar8[0x37] = 0;
      puVar8[0x36] = 0;
      puVar8[0x31] = 0;
      puVar8[0x30] = 0;
      puVar8[0x33] = 0;
      puVar8[0x32] = 0;
      puVar8[0x2d] = 0;
      puVar8[0x2c] = 0;
      puVar8[0x2f] = 0;
      puVar8[0x2e] = 0;
      puVar8[0x29] = 0;
      puVar8[0x28] = 0;
      puVar8[0x2b] = 0;
      puVar8[0x2a] = 0;
      puVar8[0x25] = 0;
      puVar8[0x24] = 0;
      puVar8[0x27] = 0;
      puVar8[0x26] = 0;
      puVar8[0x21] = 0;
      puVar8[0x20] = 0;
      puVar8[0x23] = 0;
      puVar8[0x22] = 0;
      puVar8[0x1d] = 0;
      puVar8[0x1c] = 0;
      puVar8[0x1f] = 0;
      puVar8[0x1e] = 0;
      puVar8[0x19] = 0;
      puVar8[0x18] = 0;
      puVar8[0x1b] = 0;
      puVar8[0x1a] = 0;
      puVar8[0x15] = 0;
      puVar8[0x14] = 0;
      puVar8[0x17] = 0;
      puVar8[0x16] = 0;
      puVar8[0x11] = 0;
      puVar8[0x10] = 0;
      puVar8[0x13] = 0;
      puVar8[0x12] = 0;
      puVar8[0xd] = 0;
      puVar8[0xc] = 0;
      puVar8[0xf] = 0;
      puVar8[0xe] = 0;
      puVar8[9] = 0;
      puVar8[8] = 0;
      puVar8[0xb] = 0;
      puVar8[10] = 0;
      puVar8[5] = 0;
      puVar8[4] = 0;
      puVar8[7] = 0;
      puVar8[6] = 0;
      puVar8[1] = 0;
      *puVar8 = 0;
      puVar8[3] = 0;
      puVar8[2] = 0;
      plVar14 = (long *)plVar23[10];
      *(undefined4 *)puVar8 = uVar10;
      plVar23[8] = (long)puVar8;
      if (*plVar14 == 0) {
        if (*(char *)((long)plVar23 + 9) == '\x04') {
          plVar14[3] = 0;
          plVar14[2] = 0;
          plVar14[5] = 0;
          plVar14[4] = 0;
          plVar14[1] = 0;
          *plVar14 = 0;
          *plVar14 = (long)&DAT_013f05b8;
        }
        else {
          lVar24 = plVar23[2];
          uVar6 = FUN_00fd5850(plVar23);
          if (uVar6 != 0) goto LAB_00fd5700;
          uVar10 = 0x806;
          if ((char)lVar24 != '\0') {
            uVar10 = 0x100e;
          }
          uVar6 = (**(code **)(lVar16 + 0x28))(lVar16,plVar23[0x1b],plVar23[10],uVar10,0);
          if (uVar6 != 0) goto LAB_00fd5700;
        }
      }
      *(undefined4 *)(plVar23 + 6) = 0;
      *(undefined1 *)((long)plVar23 + 0x17) = 0;
      plVar23[0xc] = 0;
      plVar23[0xd] = 0;
      uVar6 = FUN_00fcf618(plVar23);
      if (uVar6 != 0) {
LAB_00fd5700:
        FUN_00fd12e0(plVar23[8]);
        plVar23[8] = 0;
        return uVar6;
      }
    }
    cVar11 = '\x03';
    *(undefined1 *)((long)plVar23 + 0x14) = 3;
  }
  uVar4 = *(ushort *)(param_1 + 0x2c);
  uVar9 = uVar4 & 0xffdf;
  *(ushort *)(param_1 + 0x2c) = uVar9;
  if ((uVar4 >> 1 & 1) == 0) {
    plVar14 = *(long **)(param_1 + 0x30);
    uVar9 = uVar9 | 2;
    lVar16 = *plVar14;
    *(ushort *)(param_1 + 0x2c) = uVar9;
    *(long *)(param_1 + 0x38) = lVar16;
    if (lVar16 == 0) {
      plVar14[1] = param_1;
      if ((char)plVar14[5] != '\0') {
        *(undefined1 *)((long)plVar14 + 0x29) = 1;
      }
    }
    else {
      *(long *)(lVar16 + 0x40) = param_1;
    }
    *plVar14 = param_1;
    if ((plVar14[2] == 0) && ((uVar4 >> 2 & 1) == 0)) {
      plVar14[2] = param_1;
    }
  }
  puVar12 = (uint *)plVar23[8];
  if ((puVar12 != (uint *)0x0) && (uVar6 = *(int *)(param_1 + 0x28) - 1, uVar6 < *puVar12)) {
    do {
      uVar7 = puVar12[2];
      if (uVar7 == 0) {
        if (*puVar12 < 0xf81) {
          if ((*(byte *)((long)puVar12 + (ulong)(uVar6 >> 3) + 0x10) >> (ulong)(uVar6 & 7) & 1) != 0
             ) goto LAB_00fd55b8;
        }
        else {
          uVar19 = uVar6 % 0x7c;
          uVar7 = puVar12[(ulong)uVar19 + 4];
          if (uVar7 != 0) {
            goto LAB_00fd562c;
          }
        }
        break;
      }
      uVar19 = 0;
      if (uVar7 != 0) {
        uVar19 = uVar6 / uVar7;
      }
      uVar6 = uVar6 - uVar19 * uVar7;
      puVar12 = *(uint **)(puVar12 + (ulong)uVar19 * 2 + 4);
    } while (puVar12 != (uint *)0x0);
  }
  goto LAB_00fd5458;
LAB_00fd55b8:
  if (((int)plVar23[0x10] != 0) && (iVar5 = FUN_00fccae0(param_1), iVar5 != 0)) goto LAB_00fd5460;
  goto LAB_00fd55cc;
  while( true ) {
    uVar19 = (uVar19 + 1) % 0x7c;
    uVar7 = puVar12[(ulong)uVar19 + 4];
    if (uVar7 == 0) break;
LAB_00fd562c:
    if (uVar7 == uVar6 + 1) goto LAB_00fd55b8;
  }
LAB_00fd5458:
  if (plVar23[0x23] == 0) {
    uVar6 = *(uint *)(param_1 + 0x28);
    if (uVar6 <= *(uint *)(plVar23 + 4)) {
      plVar14 = (long *)plVar23[10];
      lVar16 = *plVar14;
      if (lVar16 != 0) {
        uVar19 = *(uint *)((long)plVar23 + 0xbc);
        uVar17 = (ulong)uVar19;
        lVar24 = plVar23[0xc];
        lVar25 = *(long *)(param_1 + 8);
        uVar7 = *(uint *)((long)plVar23 + 0x34);
        if (200 < (int)uVar19) {
          lVar2 = 0;
          if (399 < uVar17) {
            lVar2 = uVar17 - 400;
          }
          if (199 < lVar2 + 199U) {
            lVar3 = 0;
            if (399 < uVar17) {
              lVar3 = uVar17 - 400;
            }
            uVar21 = ((lVar3 + 199U) / 200 & 0xffffffff) * 200;
            if ((((uint)uVar21 <= uVar19 - 200) && ((uVar21 & 0xffffffff00000000) == 0)) &&
               (lVar3 + 199U >> 0x23 < 0x19)) {
              iVar5 = 0;
              uVar21 = (lVar2 + 199U) / 200 + 1;
              uVar20 = uVar21 & 0x3fffffffffffffe;
              uVar18 = uVar17 + 0xfffffe70;
              uVar22 = uVar20;
              do {
                iVar15 = (int)uVar18;
                uVar1 = uVar18 & 0xffffffff;
                uVar22 = uVar22 - 2;
                uVar18 = uVar18 - 400;
                iVar5 = iVar5 + (uint)*(byte *)(lVar25 + uVar1);
                uVar7 = uVar7 + *(byte *)(lVar25 + (ulong)(iVar15 + 200));
              } while (uVar22 != 0);
              uVar7 = iVar5 + uVar7;
              uVar17 = uVar17 + uVar20 * -200;
              if (uVar21 == uVar20) goto LAB_00fd5730;
            }
          }
          uVar17 = uVar17 + 200;
          do {
            iVar5 = (int)uVar17;
            uVar17 = uVar17 - 200;
            uVar7 = uVar7 + *(byte *)(lVar25 + (ulong)(iVar5 - 400));
          } while (400 < uVar17);
        }
LAB_00fd5730:
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        local_48 = uVar6 >> 0x10 | uVar6 << 0x10;
        pcVar13 = *(code **)(lVar16 + 0x18);
        *(ushort *)(param_1 + 0x2c) = uVar9 | 4;
        uVar6 = (*pcVar13)(plVar14,&local_48,4,lVar24);
        if (uVar6 != 0) {
          return uVar6;
        }
        lVar24 = lVar24 + 4;
        uVar6 = (**(code **)(*(long *)plVar23[10] + 0x18))
                          ((long *)plVar23[10],lVar25,*(undefined4 *)((long)plVar23 + 0xbc),lVar24);
        if (uVar6 != 0) {
          return uVar6;
        }
        uVar6 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
        local_44 = uVar6 >> 0x10 | uVar6 << 0x10;
        uVar6 = (**(code **)(*(long *)plVar23[10] + 0x18))
                          ((long *)plVar23[10],&local_44,4,lVar24 + *(int *)((long)plVar23 + 0xbc));
        if (uVar6 != 0) {
          return uVar6;
        }
        uVar10 = *(undefined4 *)(param_1 + 0x28);
        plVar23[0xc] = (long)*(int *)((long)plVar23 + 0xbc) + plVar23[0xc] + 8;
        *(int *)(plVar23 + 6) = (int)plVar23[6] + 1;
        uVar6 = FUN_00fcde38(plVar23[8],uVar10);
        uVar7 = FUN_00fcd9b4(plVar23,*(undefined4 *)(param_1 + 0x28));
        if ((uVar7 | uVar6) != 0) {
          return uVar7 | uVar6;
        }
        goto LAB_00fd5460;
      }
    }
    if (cVar11 != '\x04') {
      *(ushort *)(param_1 + 0x2c) = uVar9 | 4;
    }
  }
LAB_00fd5460:
  if (((int)plVar23[0x10] < 1) || (iVar5 = FUN_00fccae0(param_1), iVar5 == 0)) {
LAB_00fd55cc:
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_00fccbe4(param_1);
  }
  if (*(uint *)((long)plVar23 + 0x1c) < *(uint *)(param_1 + 0x28)) {
    *(uint *)((long)plVar23 + 0x1c) = *(uint *)(param_1 + 0x28);
  }
  return uVar6;
}

