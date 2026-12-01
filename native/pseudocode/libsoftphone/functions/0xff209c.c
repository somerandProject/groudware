// rea decompile_all
// name: FUN_00ff209c
// address: 0xff209c
// body: available
// range: 0xff209c-0xff299b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ff209c(undefined8 *param_1,uint param_2,long *param_3,long *param_4)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  int iVar5;
  char cVar6;
  undefined1 uVar7;
  byte bVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  char *pcVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  undefined1 uVar19;
  uint *puVar20;
  uint uVar21;
  ulong uVar22;
  undefined8 uVar23;
  undefined8 *puVar24;
  ulong uVar25;
  long lVar26;
  undefined8 uVar27;
  int local_b4;
  long local_a0 [2];
  uint local_90;
  ushort local_8c;
  ushort local_8a;
  long local_80;
  long local_78;
  uint local_68;
  char local_64 [4];
  
  local_80 = 0;
  local_78 = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (*(uint *)(param_1 + 3) < param_2) {
    pcVar13 = "invalid page number %d";
LAB_00ff2114:
    FUN_00ff299c(param_1,pcVar13,param_2);
    return 0;
  }
  bVar8 = *(byte *)(param_1[2] + (ulong)(param_2 >> 3));
  uVar17 = 1 << (ulong)(param_2 & 7);
  if ((uVar17 & bVar8) != 0) {
    pcVar13 = "2nd reference to page %d";
    goto LAB_00ff2114;
  }
  puVar24 = (undefined8 *)*param_1;
  uVar23 = param_1[5];
  uVar27 = param_1[6];
  iVar5 = *(int *)((long)puVar24 + 0x34);
  *(byte *)(param_1[2] + (ulong)(param_2 >> 3)) = bVar8 | (byte)uVar17;
  param_1[5] = "Page %d: ";
  *(uint *)(param_1 + 6) = param_2;
  iVar10 = FUN_00fb577c(*puVar24,param_2,local_a0,0);
  if (iVar10 != 0) {
    FUN_00ff299c(param_1,"unable to get the page. error code=%d",iVar10);
    local_b4 = -1;
    goto LAB_00ff298c;
  }
  uVar3 = *(undefined8 *)(local_a0[0] + 8);
  puVar4 = *(undefined1 **)(local_a0[0] + 0x10);
  *(long *)(puVar4 + 0x68) = local_a0[0];
  uVar19 = 100;
  if (param_2 != 1) {
    uVar19 = 0;
  }
  *(undefined8 **)(puVar4 + 0x48) = puVar24;
  *(undefined8 *)(puVar4 + 0x50) = uVar3;
  *(uint *)(puVar4 + 0x70) = param_2;
  puVar4[6] = uVar19;
  *puVar4 = 0;
  iVar10 = FUN_00fcf99c(puVar4);
  if (iVar10 != 0) {
    FUN_00ff299c(param_1,"btreeInitPage() returns error code %d",iVar10);
    FUN_00fd35fc(*(undefined8 *)(puVar4 + 0x68));
    local_b4 = -1;
    goto LAB_00ff298c;
  }
  uVar15 = (ulong)*(ushort *)(puVar4 + 0x12);
  uVar17 = iVar5 - 4;
  if ((*(ushort *)(puVar4 + 0x12) == 0) || (*(int *)((long)param_1 + 0x1c) == 0)) {
    local_b4 = 0;
  }
  else {
    lVar26 = 0;
    local_b4 = 0;
    uVar25 = 1;
    do {
      *(uint *)(param_1 + 6) = param_2;
      *(int *)((long)param_1 + 0x34) = (int)uVar25 + -1;
      param_1[5] = "On tree page %d cell %d: ";
      puVar12 = (uint *)(*(long *)(puVar4 + 0x50) +
                        (ulong)(CONCAT11(*(undefined1 *)(*(long *)(puVar4 + 0x60) + lVar26),
                                         ((undefined1 *)(*(long *)(puVar4 + 0x60) + lVar26))[1]) &
                               *(ushort *)(puVar4 + 0x14)));
      FUN_00fd60ac(puVar4,puVar12,local_a0);
      uVar11 = local_90;
      lVar1 = local_a0[0];
      if (puVar4[2] != '\0') {
        if (lVar26 == 0) {
          local_78 = local_a0[0];
        }
        else if (local_a0[0] <= local_80) {
          FUN_00ff299c(param_1,"Rowid %lld out of order (previous was %lld)",local_a0[0]);
        }
        local_80 = lVar1;
      }
      if ((local_8c < uVar11) &&
         ((uint *)((long)puVar12 + (ulong)local_8a) <=
          (uint *)(*(long *)(puVar4 + 0x50) + (ulong)*(uint *)((long)puVar24 + 0x34)))) {
        uVar18 = *(uint *)((long)puVar12 + (ulong)local_8a);
        uVar14 = (uint)local_8c;
        uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
        uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
        if (*(char *)((long)puVar24 + 0x21) != '\0') {
          iVar10 = FUN_00fd6a4c(*param_1,uVar18,local_64,&local_68);
          if (iVar10 == 0) {
            if ((local_64[0] != '\x03') || (local_68 != param_2)) {
              FUN_00ff299c(param_1,"Bad ptr map entry key=%d expected=(%d,%d) got=(%d,%d)",uVar18,3,
                           param_2);
            }
          }
          else {
            if ((iVar10 == 0xc0a) || (iVar10 == 7)) {
              *(undefined4 *)((long)param_1 + 0x24) = 1;
            }
            FUN_00ff299c(param_1,"Failed to read ptrmap key=%d",uVar18);
          }
        }
        uVar21 = 0;
        if (uVar17 != 0) {
          uVar21 = ((iVar5 + -5 + uVar11) - uVar14) / uVar17;
        }
        FUN_00ff1c34(param_1,0,uVar18,uVar21);
      }
      if (puVar4[5] == '\0') {
        uVar11 = (*puVar12 & 0xff00ff00) >> 8 | (*puVar12 & 0xff00ff) << 8;
        uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
        if (*(char *)((long)puVar24 + 0x21) != '\0') {
          iVar10 = FUN_00fd6a4c(*param_1,uVar11,local_64,&local_68);
          if (iVar10 == 0) {
            if ((local_64[0] != '\x05') || (local_68 != param_2)) {
              FUN_00ff299c(param_1,"Bad ptr map entry key=%d expected=(%d,%d) got=(%d,%d)",uVar11,5,
                           param_2);
            }
          }
          else {
            if (iVar10 == 0xc0a || iVar10 == 7) {
              *(undefined4 *)((long)param_1 + 0x24) = 1;
            }
            FUN_00ff299c(param_1,"Failed to read ptrmap key=%d",uVar11);
          }
        }
        plVar2 = (long *)0x0;
        if (lVar26 != 0) {
          plVar2 = &local_80;
        }
        iVar10 = FUN_00ff209c(param_1,uVar11,&local_78,plVar2);
        if ((lVar26 != 0) && (iVar10 != local_b4)) {
          FUN_00ff299c(param_1,"Child page depth differs");
        }
        local_b4 = iVar10;
      }
      uVar15 = (ulong)*(ushort *)(puVar4 + 0x12);
      if (uVar15 <= uVar25) break;
      uVar25 = uVar25 + 1;
      lVar26 = lVar26 + 2;
    } while (*(int *)((long)param_1 + 0x1c) != 0);
  }
  uVar11 = (uint)uVar15;
  if (puVar4[5] == '\0') {
    uVar18 = *(uint *)((ulong)(byte)puVar4[6] + *(long *)(puVar4 + 0x50) + 8);
    *(uint *)(param_1 + 6) = param_2;
    param_1[5] = "On page %d at right child: ";
    uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    if (*(char *)((long)puVar24 + 0x21) != '\0') {
      FUN_00ff1fec(param_1,uVar18,5,param_2);
      uVar11 = (uint)*(ushort *)(puVar4 + 0x12);
    }
    plVar2 = (long *)0x0;
    if (uVar11 != 0) {
      plVar2 = &local_80;
    }
    FUN_00ff209c(param_1,uVar18,0,plVar2);
    cVar6 = puVar4[5];
    *(uint *)(param_1 + 6) = param_2;
    param_1[5] = "Page %d: ";
    if (cVar6 != '\0') goto LAB_00ff2540;
  }
  else {
    *(uint *)(param_1 + 6) = param_2;
    param_1[5] = "Page %d: ";
LAB_00ff2540:
    if (puVar4[2] != '\0') {
      if (param_3 == (long *)0x0) {
        if ((param_4 != (long *)0x0) && (local_78 <= *param_4)) {
          pcVar13 = "Rowid %lld out of order (min less than parent max of %lld)";
LAB_00ff25d4:
          FUN_00ff299c(param_1,pcVar13);
        }
      }
      else if (param_4 == (long *)0x0) {
        if (*param_3 < local_80) {
          pcVar13 = "Rowid %lld out of order (max larger than parent min of %lld)";
          goto LAB_00ff25d4;
        }
      }
      else {
        if (local_78 <= *param_3) {
          FUN_00ff299c(param_1,"Rowid %lld out of order (min less than parent min of %lld)");
        }
        if (*param_4 < local_80) {
          FUN_00ff299c(param_1,"Rowid %lld out of order (max larger than parent max of %lld)");
        }
        *param_3 = local_80;
      }
    }
  }
  lVar26 = *(long *)(puVar4 + 0x50);
  uVar15 = (ulong)(byte)puVar4[6];
  puVar12 = (uint *)FUN_00fcfcb8(*(undefined4 *)(puVar24 + 6));
  param_1[5] = 0;
  if (puVar12 == (uint *)0x0) {
    *(undefined4 *)((long)param_1 + 0x24) = 1;
  }
  else {
    lVar1 = uVar15 + lVar26;
    uVar19 = *(undefined1 *)(lVar1 + 5);
    uVar7 = *(undefined1 *)(lVar1 + 6);
    *puVar12 = 1;
    puVar12[1] = CONCAT11(uVar19,uVar7) - 1 & 0xffff;
    uVar25 = ((ulong)*(ushort *)(lVar1 + 3) & 0xff00) << 0x28 |
             (ulong)*(ushort *)(lVar1 + 3) << 0x38;
    if ((short)(uVar25 >> 0x30) != 0) {
      bVar8 = puVar4[5];
      uVar22 = 0;
      do {
        uVar16 = (ulong)*(ushort *)(lVar26 + uVar15 + (ulong)bVar8 * -4 + 0xc + uVar22 * 2);
        uVar16 = (uVar16 & 0xff00) << 0x28 | uVar16 << 0x38;
        uVar9 = (ushort)(uVar16 >> 0x30);
        if ((int)uVar17 < (int)(uint)uVar9) {
          uVar11 = 0x10000;
        }
        else {
          uVar11 = FUN_00fedfdc(puVar4,lVar26 + (uVar16 >> 0x30));
          uVar11 = uVar11 & 0xffff;
        }
        iVar10 = uVar11 + uVar9;
        if (iVar5 < iVar10) {
          param_1[5] = 0;
          FUN_00ff299c(param_1,"Corruption detected in cell %d on page %d",uVar22 & 0xffffffff,
                       param_2);
        }
        else {
          uVar18 = iVar10 - 1U | (uint)uVar9 << 0x10;
          uVar11 = *puVar12 + 1;
          *puVar12 = uVar11;
          puVar12[uVar11] = uVar18;
          if (1 < uVar11) {
            while( true ) {
              puVar20 = puVar12 + (uVar11 >> 1);
              uVar14 = *puVar20;
              if (uVar14 <= uVar18) break;
              *puVar20 = uVar18;
              puVar12[uVar11] = uVar14;
              if (uVar11 < 4) break;
              uVar18 = *puVar20;
              uVar11 = uVar11 >> 1;
            }
          }
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 != uVar25 >> 0x30);
    }
    for (uVar17 = (*(ushort *)(lVar1 + 1) & 0xff00) << 8 | (uint)*(ushort *)(lVar1 + 1) << 0x18;
        uVar17 = uVar17 >> 0x10, uVar17 != 0;
        uVar17 = (*(ushort *)(lVar26 + (int)uVar17) & 0xff00) << 8 |
                 (uint)*(ushort *)(lVar26 + (int)uVar17) << 0x18) {
      uVar18 = (uint)*(ushort *)(lVar26 + (ulong)uVar17 + 2);
      uVar11 = *puVar12 + 1;
      uVar18 = (uVar17 + (((uVar18 & 0xff00) << 8 | uVar18 << 0x18) >> 0x10)) - 1 | uVar17 << 0x10;
      *puVar12 = uVar11;
      puVar12[uVar11] = uVar18;
      if (1 < uVar11) {
        while( true ) {
          puVar20 = puVar12 + (uVar11 >> 1);
          uVar14 = *puVar20;
          if (uVar14 <= uVar18) break;
          *puVar20 = uVar18;
          puVar12[uVar11] = uVar14;
          if (uVar11 < 4) break;
          uVar18 = *puVar20;
          uVar11 = uVar11 >> 1;
        }
      }
    }
    uVar17 = *puVar12;
    if (uVar17 == 0) {
      iVar10 = 0;
      uVar17 = 0;
    }
    else {
      uVar18 = uVar17 - 1;
      uVar25 = (ulong)uVar18;
      uVar14 = puVar12[1];
      uVar11 = puVar12[uVar17];
      *puVar12 = uVar18;
      puVar12[1] = uVar11;
      puVar12[uVar17] = 0xffffffff;
      if (uVar18 < 2) {
LAB_00ff27bc:
        if ((int)uVar25 == 0) {
          iVar10 = 0;
          uVar17 = (uint)(ushort)uVar14;
          goto LAB_00ff2940;
        }
      }
      else {
        uVar17 = 2;
        if (puVar12[3] < puVar12[2]) {
          uVar17 = 3;
        }
        uVar11 = puVar12[1];
        puVar20 = puVar12 + uVar17;
        uVar18 = *puVar20;
        if (uVar18 <= uVar11) {
          uVar22 = 1;
          do {
            puVar12[uVar22] = uVar18;
            uVar22 = (ulong)uVar17;
            *puVar20 = uVar11;
            uVar18 = uVar17 * 2;
            uVar25 = (ulong)*puVar12;
            if (*puVar12 < uVar18) break;
            uVar17 = uVar18 | 1;
            if (puVar12[uVar18] <= puVar12[uVar18 | 1]) {
              uVar17 = uVar18;
            }
            puVar20 = puVar12 + uVar17;
            uVar18 = *puVar20;
          } while (uVar18 <= uVar11);
          goto LAB_00ff27bc;
        }
      }
      iVar10 = 0;
      uVar11 = (uint)(ushort)uVar14;
      do {
        uVar18 = (int)uVar25 - 1;
        uVar22 = (ulong)uVar18;
        uVar17 = puVar12[1];
        puVar12[1] = puVar12[uVar25];
        puVar12[uVar25] = 0xffffffff;
        *puVar12 = uVar18;
        if (1 < uVar18) {
          uVar14 = puVar12[1];
          uVar18 = 2;
          if (puVar12[3] < puVar12[2]) {
            uVar18 = 3;
          }
          puVar20 = puVar12 + uVar18;
          uVar21 = *puVar20;
          if (uVar21 <= uVar14) {
            uVar25 = 1;
            do {
              puVar12[uVar25] = uVar21;
              uVar25 = (ulong)uVar18;
              *puVar20 = uVar14;
              uVar21 = uVar18 * 2;
              uVar22 = (ulong)*puVar12;
              if (*puVar12 < uVar21) break;
              uVar18 = uVar21 | 1;
              if (puVar12[uVar21] <= puVar12[uVar21 | 1]) {
                uVar18 = uVar21;
              }
              puVar20 = puVar12 + uVar18;
              uVar21 = *puVar20;
            } while (uVar21 <= uVar14);
          }
        }
        uVar18 = uVar17 >> 0x10;
        if (uVar18 <= (uVar11 & 0xffff)) {
          FUN_00ff299c(param_1,"Multiple uses for byte %u of page %d",uVar18,param_2);
          uVar17 = uVar11;
          if (*puVar12 != 0) goto LAB_00ff2978;
          break;
        }
        iVar10 = iVar10 + ~(uVar11 & 0xffff) + uVar18;
        uVar25 = uVar22;
        uVar11 = uVar17;
      } while ((int)uVar22 != 0);
    }
LAB_00ff2940:
    bVar8 = *(byte *)(uVar15 + lVar26 + 7);
    uVar17 = iVar5 + (~uVar17 | 0xffff0000) + iVar10;
    if (uVar17 != bVar8) {
      FUN_00ff299c(param_1,"Fragmentation of %d bytes reported as %d on page %d",uVar17,bVar8,
                   param_2);
    }
LAB_00ff2978:
    FUN_00fcf804(puVar12);
  }
  FUN_00fd35fc(*(undefined8 *)(puVar4 + 0x68));
LAB_00ff298c:
  param_1[5] = uVar23;
  param_1[6] = uVar27;
  return local_b4 + 1;
}

