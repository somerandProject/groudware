// rea decompile_all
// name: FUN_010200b0
// address: 0x10200b0
// body: available
// range: 0x10200b0-0x1020a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010200b0(long param_1,long param_2,undefined8 *param_3,int param_4,byte *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  undefined4 uVar14;
  long lVar15;
  long *plVar16;
  int *piVar17;
  int iVar18;
  undefined8 uVar19;
  int iVar20;
  undefined8 uVar21;
  uint uVar22;
  int iVar23;
  undefined8 *puVar24;
  int local_94;
  
  plVar16 = *(long **)(param_1 + 0x10);
  puVar24 = (undefined8 *)plVar16[6];
  uVar7 = *(uint *)(puVar24 + 0xf);
  *(uint *)(puVar24 + 0xf) = uVar7 + 1;
  if ((uVar7 & uVar7 - 1) == 0) {
    uVar19 = *puVar24;
    uVar21 = puVar24[0x10];
    lVar12 = FUN_00fc76fc(uVar19,uVar21,
                          -(ulong)((uVar7 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                          (ulong)(uVar7 << 1 | 1) << 2);
    if (lVar12 == 0) {
      FUN_00faf0e0(uVar19,uVar21);
    }
    puVar24[0x10] = lVar12;
  }
  else {
    lVar12 = puVar24[0x10];
  }
  if (lVar12 != 0) {
    *(undefined4 *)(lVar12 + (long)(int)uVar7 * 4) = 0xffffffff;
  }
  puVar24 = (undefined8 *)plVar16[6];
  uVar8 = *(uint *)(puVar24 + 0xf);
  *(uint *)(puVar24 + 0xf) = uVar8 + 1;
  if ((uVar8 & uVar8 - 1) == 0) {
    uVar19 = *puVar24;
    uVar21 = puVar24[0x10];
    lVar12 = FUN_00fc76fc(uVar19,uVar21,
                          -(ulong)((uVar8 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                          (ulong)(uVar8 << 1 | 1) << 2);
    if (lVar12 == 0) {
      FUN_00faf0e0(uVar19,uVar21);
    }
    puVar24[0x10] = lVar12;
  }
  else {
    lVar12 = puVar24[0x10];
  }
  if (lVar12 != 0) {
    *(undefined4 *)(lVar12 + (long)(int)uVar8 * 4) = 0xffffffff;
  }
  uVar22 = ~uVar7;
  piVar17 = (int *)*param_3;
  bVar5 = *param_5;
  uVar14 = *(undefined4 *)(param_5 + 4);
  if (*(int *)((long)param_3 + 0x14) != 0) {
    FUN_00ff4408(plVar16,0x11,*(undefined4 *)(param_3 + 2),*(int *)((long)param_3 + 0x14),0);
    FUN_00ff4408(plVar16,0x10,0,uVar22,0);
    lVar12 = plVar16[6];
    if (((int)*(uint *)((long)param_3 + 0x14) < 0) &&
       (lVar15 = *(long *)(lVar12 + 0x80), lVar15 != 0)) {
      *(undefined4 *)(lVar15 + (long)(int)~*(uint *)((long)param_3 + 0x14) * 4) =
           *(undefined4 *)((long)plVar16 + 0x3c);
    }
    *(int *)(lVar12 + 100) = *(int *)((long)plVar16 + 0x3c) + -1;
  }
  iVar2 = *(int *)((long)param_3 + 0xc);
  if ((bVar5 & 0xfb) == 9) {
    local_94 = 0;
    iVar20 = *(int *)(param_5 + 8);
    iVar11 = param_4;
  }
  else {
    cVar6 = *(char *)(param_1 + 0x1f);
    if (cVar6 == '\0') {
      iVar20 = *(int *)(param_1 + 0x54) + 1;
      local_94 = iVar20;
    }
    else {
      *(byte *)(param_1 + 0x1f) = cVar6 - 1U;
      local_94 = *(int *)(param_1 + (ulong)(byte)(cVar6 - 1U) * 4 + 0x24);
      if (cVar6 != '\x01') {
        iVar11 = 1;
        *(byte *)(param_1 + 0x1f) = cVar6 - 2U;
        iVar20 = *(int *)(param_1 + (ulong)(byte)(cVar6 - 2U) * 4 + 0x24);
        goto LAB_010202d0;
      }
      iVar20 = *(int *)(param_1 + 0x54);
    }
    iVar20 = iVar20 + 1;
    iVar11 = 1;
    *(int *)(param_1 + 0x54) = iVar20;
  }
LAB_010202d0:
  iVar23 = *piVar17;
  iVar3 = *(int *)(param_3 + 1);
  if ((*(byte *)((long)param_3 + 0x1c) & 1) == 0) {
    iVar9 = FUN_00ff4408(plVar16,0x6b,iVar2,uVar22,0);
    if (0 < *(int *)(param_2 + 0x10)) {
      uVar10 = FUN_00ff4408(plVar16,0x8a,*(int *)(param_2 + 0x10),0,0xffffffff);
      FUN_00ff4408(plVar16,0x10,0,~uVar8,0);
      uVar22 = *(uint *)((long)plVar16 + 0x3c);
      if (uVar10 < uVar22) {
        *(uint *)(plVar16[1] + (ulong)uVar10 * 0x18 + 8) = uVar22;
      }
      *(uint *)(plVar16[6] + 100) = uVar22 - 1;
    }
    iVar18 = 1;
    iVar1 = iVar2;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x50);
    iVar18 = *(int *)(param_1 + 0x54) + 1;
    iVar9 = *(int *)((long)param_3 + 0x14);
    *(int *)(param_1 + 0x50) = iVar1 + 1;
    *(int *)(param_1 + 0x54) = iVar18;
    if (iVar9 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = FUN_01011e94(param_1);
    }
    FUN_00ff4408(plVar16,0x3c,iVar1,iVar18,iVar11 + (iVar23 - iVar3) + 1);
    if (uVar10 != 0) {
      uVar4 = *(uint *)((long)plVar16 + 0x3c);
      if (uVar10 < uVar4) {
        *(uint *)(plVar16[1] + (ulong)uVar10 * 0x18 + 8) = uVar4;
      }
      *(uint *)(plVar16[6] + 100) = uVar4 - 1;
    }
    iVar9 = FUN_00ff4408(plVar16,0x6a,iVar2,uVar22,0);
    if (0 < *(int *)(param_2 + 0x10)) {
      uVar10 = FUN_00ff4408(plVar16,0x8a,*(int *)(param_2 + 0x10),0,0xffffffff);
      FUN_00ff4408(plVar16,0x10,0,~uVar8,0);
      uVar22 = *(uint *)((long)plVar16 + 0x3c);
      if (uVar10 < uVar22) {
        *(uint *)(plVar16[1] + (ulong)uVar10 * 0x18 + 8) = uVar22;
      }
      *(uint *)(plVar16[6] + 100) = uVar22 - 1;
    }
    FUN_00ff4408(plVar16,100,iVar2,iVar18,iVar1);
    iVar18 = 0;
  }
  if (0 < iVar11) {
    iVar18 = iVar18 + (iVar23 - iVar3);
    iVar23 = iVar20;
    do {
      FUN_00ff4408(plVar16,0x2f,iVar1,iVar18,iVar23);
      iVar11 = iVar11 + -1;
      iVar23 = iVar23 + 1;
      iVar18 = iVar18 + 1;
    } while (iVar11 != 0);
  }
  switch(bVar5) {
  case 9:
    FUN_00ff4408(plVar16,0x23,*(undefined4 *)(param_5 + 8),param_4,0);
    iVar11 = *(int *)(param_5 + 8);
    lVar12 = 0;
    do {
      lVar15 = param_1 + lVar12;
      iVar23 = *(int *)(lVar15 + 0x94);
      if (iVar11 <= iVar23 && iVar23 < iVar11 + param_4) {
        if (*(char *)(lVar15 + 0x8e) != '\0') {
          bVar5 = *(byte *)(param_1 + 0x1f);
          if (bVar5 < 8) {
            *(byte *)(param_1 + 0x1f) = bVar5 + 1;
            *(int *)(param_1 + (ulong)bVar5 * 4 + 0x24) = iVar23;
          }
          *(undefined1 *)(lVar15 + 0x8e) = 0;
        }
        *(undefined4 *)(lVar15 + 0x94) = 0;
      }
      lVar12 = lVar12 + 0x14;
    } while ((int)lVar12 != 200);
    break;
  case 10:
    FUN_00ff4408(*(undefined8 *)(param_1 + 0x10),0x20,iVar20,uVar14,1);
    lVar12 = 0;
    do {
      lVar15 = param_1 + lVar12;
      if (*(int *)(lVar15 + 0x94) == iVar20) {
        if (*(char *)(lVar15 + 0x8e) != '\0') {
          bVar5 = *(byte *)(param_1 + 0x1f);
          if (bVar5 < 8) {
            *(byte *)(param_1 + 0x1f) = bVar5 + 1;
            *(int *)(param_1 + (ulong)bVar5 * 4 + 0x24) = iVar20;
          }
          *(undefined1 *)(lVar15 + 0x8e) = 0;
        }
        *(undefined4 *)(lVar15 + 0x94) = 0;
      }
      lVar12 = lVar12 + 0x14;
    } while ((int)lVar12 != 200);
    break;
  case 0xb:
    iVar11 = FUN_00ff4408(plVar16,0x31,iVar20,1,local_94);
    if ((plVar16[1] != 0) && (*(char *)(*plVar16 + 0x51) == '\0')) {
      if (iVar11 < 0) {
        iVar11 = *(int *)((long)plVar16 + 0x3c) + -1;
      }
      lVar12 = plVar16[1] + (long)iVar11 * 0x18;
      FUN_00fd85b8(*plVar16,(long)*(char *)(lVar12 + 1),*(undefined8 *)(lVar12 + 0x10));
      *(undefined8 *)(lVar12 + 0x10) = 0;
      uVar19 = FUN_00ff4524(*plVar16,param_5 + 1,1);
      *(undefined8 *)(lVar12 + 0x10) = uVar19;
      *(undefined1 *)(lVar12 + 1) = 0xff;
    }
    lVar12 = 0;
    do {
      lVar15 = param_1 + lVar12;
      if (*(int *)(lVar15 + 0x94) == iVar20) {
        if (*(char *)(lVar15 + 0x8e) != '\0') {
          bVar5 = *(byte *)(param_1 + 0x1f);
          if (bVar5 < 8) {
            *(byte *)(param_1 + 0x1f) = bVar5 + 1;
            *(int *)(param_1 + (ulong)bVar5 * 4 + 0x24) = iVar20;
          }
          *(undefined1 *)(lVar15 + 0x8e) = 0;
        }
        *(undefined4 *)(lVar15 + 0x94) = 0;
      }
      lVar12 = lVar12 + 0x14;
    } while ((int)lVar12 != 200);
    FUN_00ff4408(plVar16,0x6e,uVar14,local_94,0);
    break;
  case 0xc:
  case 0xe:
    FUN_00ff4408(plVar16,0x4a,uVar14,local_94,0);
    FUN_00ff4408(plVar16,0x4b,uVar14,iVar20,local_94);
    if (plVar16[1] != 0) {
      *(undefined1 *)(plVar16[1] + (long)*(int *)((long)plVar16 + 0x3c) * 0x18 + -0x15) = 8;
    }
    break;
  default:
    FUN_00ff4408(plVar16,0x16,*(undefined4 *)(param_5 + 4),0,0);
  }
  if (local_94 != 0) {
    bVar5 = *(byte *)(param_1 + 0x1f);
    uVar13 = (ulong)bVar5;
    if (iVar20 == 0) {
LAB_010208bc:
      if ((uint)uVar13 < 8) {
        if (*(int *)(param_1 + 0x94) != local_94) goto LAB_010208d0;
LAB_010208a0:
        param_1 = param_1 + 0x88;
LAB_01020980:
        *(undefined1 *)(param_1 + 6) = 1;
      }
    }
    else if (bVar5 < 8) {
      iVar11 = *(int *)(param_1 + 0x94);
      if (iVar11 == iVar20) {
        lVar12 = param_1 + 0x88;
      }
      else if (*(int *)(param_1 + 0xa8) == iVar20) {
        lVar12 = param_1 + 0x9c;
      }
      else if (*(int *)(param_1 + 0xbc) == iVar20) {
        lVar12 = param_1 + 0xb0;
      }
      else if (*(int *)(param_1 + 0xd0) == iVar20) {
        lVar12 = param_1 + 0xc4;
      }
      else if (*(int *)(param_1 + 0xe4) == iVar20) {
        lVar12 = param_1 + 0xd8;
      }
      else if (*(int *)(param_1 + 0xf8) == iVar20) {
        lVar12 = param_1 + 0xec;
      }
      else if (*(int *)(param_1 + 0x10c) == iVar20) {
        lVar12 = param_1 + 0x100;
      }
      else if (*(int *)(param_1 + 0x120) == iVar20) {
        lVar12 = param_1 + 0x114;
      }
      else if (*(int *)(param_1 + 0x134) == iVar20) {
        lVar12 = param_1 + 0x128;
      }
      else {
        if (*(int *)(param_1 + 0x148) != iVar20) {
          lVar12 = uVar13 * 4;
          uVar13 = (ulong)(bVar5 + 1);
          *(char *)(param_1 + 0x1f) = (char)(bVar5 + 1);
          *(int *)(param_1 + lVar12 + 0x24) = iVar20;
          goto LAB_010208bc;
        }
        lVar12 = param_1 + 0x13c;
      }
      *(undefined1 *)(lVar12 + 6) = 1;
      if (iVar11 == local_94) goto LAB_010208a0;
LAB_010208d0:
      if (*(int *)(param_1 + 0xa8) == local_94) {
        param_1 = param_1 + 0x9c;
      }
      else if (*(int *)(param_1 + 0xbc) == local_94) {
        param_1 = param_1 + 0xb0;
      }
      else if (*(int *)(param_1 + 0xd0) == local_94) {
        param_1 = param_1 + 0xc4;
      }
      else if (*(int *)(param_1 + 0xe4) == local_94) {
        param_1 = param_1 + 0xd8;
      }
      else if (*(int *)(param_1 + 0xf8) == local_94) {
        param_1 = param_1 + 0xec;
      }
      else if (*(int *)(param_1 + 0x10c) == local_94) {
        param_1 = param_1 + 0x100;
      }
      else if (*(int *)(param_1 + 0x120) == local_94) {
        param_1 = param_1 + 0x114;
      }
      else if (*(int *)(param_1 + 0x134) == local_94) {
        param_1 = param_1 + 0x128;
      }
      else {
        if (*(int *)(param_1 + 0x148) != local_94) {
          *(char *)(param_1 + 0x1f) = (char)uVar13 + '\x01';
          *(int *)(param_1 + (uVar13 & 0xff) * 4 + 0x24) = local_94;
          lVar12 = plVar16[6];
          goto joined_r0x0102098c;
        }
        param_1 = param_1 + 0x13c;
      }
      goto LAB_01020980;
    }
  }
  lVar12 = plVar16[6];
joined_r0x0102098c:
  if ((-1 < (int)uVar8) && (*(long *)(lVar12 + 0x80) != 0)) {
    *(undefined4 *)(*(long *)(lVar12 + 0x80) + (ulong)uVar8 * 4) =
         *(undefined4 *)((long)plVar16 + 0x3c);
  }
  uVar14 = 9;
  if ((*(byte *)((long)param_3 + 0x1c) & 1) != 0) {
    uVar14 = 5;
  }
  *(int *)(lVar12 + 100) = *(int *)((long)plVar16 + 0x3c) + -1;
  FUN_00ff4408(plVar16,uVar14,iVar2,iVar9 + 1,0);
  if (*(int *)(param_3 + 2) != 0) {
    FUN_00ff4408(plVar16,0x12,*(int *)(param_3 + 2),0,0);
  }
  lVar12 = plVar16[6];
  if ((-1 < (int)uVar7) && (lVar15 = *(long *)(lVar12 + 0x80), lVar15 != 0)) {
    *(undefined4 *)(lVar15 + (ulong)uVar7 * 4) = *(undefined4 *)((long)plVar16 + 0x3c);
  }
  *(int *)(lVar12 + 100) = *(int *)((long)plVar16 + 0x3c) + -1;
  return;
}

