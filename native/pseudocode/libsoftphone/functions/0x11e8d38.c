// rea decompile_all
// name: FUN_011e8d38
// address: 0x11e8d38
// body: available
// range: 0x11e8d38-0x11e92ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_011e8d38(long *param_1,long *param_2)

{
  long lVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  byte bVar4;
  byte bVar5;
  size_t __n;
  long lVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  byte *pbVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 *local_b0;
  int local_a8;
  undefined1 local_a4 [4];
  void *local_a0;
  undefined8 local_98;
  long local_90;
  int local_88;
  undefined1 *local_80;
  undefined8 local_78;
  
  iVar8 = (int)param_2[1];
  local_80 = (undefined1 *)0x0;
  local_78 = 0;
  local_78._4_4_ = 0;
  if (10 < iVar8) {
    lVar6 = *param_2;
    while( true ) {
      iVar16 = 0;
      uVar17 = 0xb;
      do {
        uVar13 = (long)(int)uVar17 - 1;
        bVar4 = "Timestamp: Invalid time-zone encoding"[(long)(int)uVar17 + 0x25];
        bVar5 = *(byte *)(lVar6 + (long)(int)uVar13 + (long)iVar16);
        uVar15 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar15 = (uint)bVar5;
        }
        uVar9 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar9 = (uint)bVar4;
        }
        if (uVar15 != uVar9) {
          if (iVar16 == iVar8 + -0xb) goto LAB_011e8d70;
          iVar16 = iVar16 + 1;
          uVar13 = 0xb;
        }
        uVar17 = uVar13 & 0xffffffff;
      } while ((int)uVar13 != 0);
      if (iVar16 == iVar8) break;
      uVar15 = iVar8 - (iVar16 + 0xb);
      if ((int)uVar15 < 5) break;
      lVar10 = (long)(iVar16 + 0xb);
      uVar9 = 0;
      lVar1 = lVar6 + lVar10;
      uVar17 = 5;
      do {
        uVar13 = (long)(int)uVar17 - 1;
        if (*(char *)(lVar1 + (long)(int)uVar13 + (long)(int)uVar9) !=
            "TRUSTED CERTIFICATE"[(long)(int)uVar17 + 0x13]) {
          if (uVar9 == uVar15 - 5) goto LAB_011e8d70;
          uVar9 = uVar9 + 1;
          uVar13 = 5;
        }
        uVar17 = uVar13 & 0xffffffff;
      } while ((int)uVar13 != 0);
      if (uVar9 == uVar15) break;
      if (uVar9 == 0) {
        uVar17 = 0;
      }
      else {
        uVar17 = 0;
        do {
          uVar12 = (uint)*(byte *)(lVar1 + uVar17);
          if ((uVar12 != 0x20 && 3 < uVar12 - 9) && (uVar12 == 0x20 || uVar12 - 9 != 4))
          goto LAB_011e8f04;
          uVar17 = uVar17 + 1;
        } while (uVar9 != uVar17);
        uVar17 = (ulong)uVar9;
      }
LAB_011e8f04:
      iVar16 = (int)uVar17;
      lVar14 = (long)(int)uVar9;
      iVar8 = (uVar9 - iVar16) + 1;
      puVar2 = (undefined1 *)(lVar1 + iVar16);
      lVar20 = iVar16 - lVar14;
      pbVar7 = (byte *)(lVar6 + lVar10 + lVar14 + -1);
      do {
        if (lVar20 == 0) {
          iVar8 = 0;
          break;
        }
        pbVar18 = pbVar7 + -1;
        bVar4 = *pbVar7;
        iVar8 = iVar8 + -1;
        lVar20 = lVar20 + 1;
        pbVar7 = pbVar18;
      } while ((bVar4 == 0x20) || (bVar4 - 9 < 5));
      lVar14 = lVar14 + 5;
      iVar16 = uVar15 - (int)lVar14;
      if (iVar16 < 9) break;
      iVar11 = 0;
      lVar1 = lVar1 + lVar14;
      uVar17 = 9;
      do {
        uVar13 = (long)(int)uVar17 - 1;
        bVar4 = "Parameter Indicator: Unexpected end of data."[(long)(int)uVar17 + 0x2c];
        bVar5 = *(byte *)(lVar1 + (long)(int)uVar13 + (long)iVar11);
        uVar15 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar15 = (uint)bVar5;
        }
        uVar9 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar9 = (uint)bVar4;
        }
        if (uVar15 != uVar9) {
          if (iVar11 == iVar16 + -9) goto LAB_011e8d70;
          iVar11 = iVar11 + 1;
          uVar13 = 9;
        }
        uVar17 = uVar13 & 0xffffffff;
      } while ((int)uVar13 != 0);
      if (iVar11 == iVar16) break;
      uVar15 = iVar16 - (iVar11 + 9);
      if ((int)uVar15 < 5) break;
      lVar19 = (long)(iVar11 + 9);
      uVar9 = 0;
      lVar20 = lVar1 + lVar19;
      uVar17 = 5;
      do {
        uVar13 = (long)(int)uVar17 - 1;
        if (*(char *)(lVar20 + (long)(int)uVar13 + (long)(int)uVar9) !=
            "TRUSTED CERTIFICATE"[(long)(int)uVar17 + 0x13]) {
          if (uVar9 == uVar15 - 5) goto LAB_011e8d70;
          uVar9 = uVar9 + 1;
          uVar13 = 5;
        }
        uVar17 = uVar13 & 0xffffffff;
      } while ((int)uVar13 != 0);
      if (uVar9 == uVar15) break;
      if (uVar9 == 0) {
        uVar12 = 0;
      }
      else {
        uVar17 = 0;
        do {
          uVar12 = (uint)*(byte *)(lVar20 + uVar17);
          if ((uVar12 != 0x20 && 3 < uVar12 - 9) && (uVar12 == 0x20 || uVar12 - 9 != 4)) {
            uVar12 = (uint)uVar17;
            break;
          }
          uVar17 = uVar17 + 1;
          uVar12 = uVar9;
        } while (uVar9 != uVar17);
      }
      lVar22 = (long)(int)uVar9;
      iVar16 = (uVar9 - uVar12) + 1;
      lVar21 = (int)uVar12 - lVar22;
      pbVar7 = (byte *)(lVar6 + lVar10 + lVar14 + lVar19 + lVar22 + -1);
      do {
        if (lVar21 == 0) {
          if (iVar8 == 0) goto LAB_011e90e4;
          goto LAB_011e92d4;
        }
        pbVar18 = pbVar7 + -1;
        bVar4 = *pbVar7;
        iVar16 = iVar16 + -1;
        lVar21 = lVar21 + 1;
        pbVar7 = pbVar18;
      } while ((bVar4 == 0x20) || (bVar4 - 9 < 5));
      if (iVar8 == iVar16) {
LAB_011e90e4:
        pbVar7 = (byte *)(lVar6 + (long)(int)uVar12 + (long)iVar8 + lVar10 + lVar14 + lVar19);
        lVar6 = (long)iVar8;
        do {
          pbVar7 = pbVar7 + -1;
          if (lVar6 == 0) {
            local_78 = (ulong)local_78._4_4_ << 0x20;
                    /* try { // try from 011e914c to 011e915b has its CatchHandler @ 011e9314 */
            local_90 = lVar1;
            local_88 = iVar11;
            FUN_0104d790(&local_80,&local_90,0);
            if ((int)local_78 != 0) {
              iVar16 = (int)param_1[1];
              local_a8 = 0;
              local_a4[0] = 0;
              local_a0 = (void *)0x0;
              local_98 = 0;
              local_b0 = local_a4;
              if (iVar16 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 011e9188 to 011e9197 has its CatchHandler @ 011e92f0 */
                FUN_00da9324(param_1,(long)iVar16,0,&local_b0);
                uVar9 = local_98._4_4_;
              }
              else {
                puVar3 = (undefined8 *)(*param_1 + (long)iVar16 * 0x20);
                *(undefined4 *)(puVar3 + 1) = 0;
                *(undefined1 *)((long)puVar3 + 0xc) = 0;
                *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
                FUN_0121c688(puVar3,&local_b0);
                puVar3[2] = 0;
                puVar3[3] = 0;
                puVar3[2] = local_a0;
                local_a0 = (void *)0x0;
                *(undefined4 *)(puVar3 + 3) = (undefined4)local_98;
                uVar9 = *(uint *)((long)puVar3 + 0x1c);
                *(uint *)((long)puVar3 + 0x1c) = local_98._4_4_;
                local_98 = (ulong)uVar9 << 0x20;
                *(int *)(param_1 + 1) = (int)param_1[1] + 1;
              }
              local_98 = local_98 & 0xffffffff00000000;
              if (uVar9 != 0) {
                memset(local_a0,0,(long)(int)uVar9);
              }
              if (local_a0 != (void *)0x0) {
                operator_delete__(local_a0);
              }
              local_98 = 0x3fffffff7fffffff;
              local_a0 = (void *)0xffffffffffffffff;
              FUN_0121c4d4(&local_b0);
                    /* try { // try from 011e9248 to 011e9253 has its CatchHandler @ 011e9310 */
              local_b0 = puVar2;
              local_a8 = iVar8;
              FUN_0121c414(auStack_d0,&local_b0);
                    /* try { // try from 011e9254 to 011e9267 has its CatchHandler @ 011e9300 */
              FUN_0121c350(auStack_c0,auStack_d0,0,0x7fffffff);
              FUN_0121cd54(*param_1 + (long)(int)param_1[1] * 0x20 + -0x20,auStack_c0,0,0x7fffffff);
              FUN_0121c4d4(auStack_c0);
              FUN_0121c4d4(auStack_d0);
              local_b0 = local_80;
              local_a8 = (int)local_78;
                    /* try { // try from 011e92b8 to 011e92bf has its CatchHandler @ 011e9314 */
              FUN_0070e558(*param_1 + (long)(int)param_1[1] * 0x20 + -0x10,&local_b0);
              if ((int)local_78 != 0) {
                memset(local_80,0,(long)(int)local_78);
              }
            }
            break;
          }
          bVar4 = *pbVar7;
          bVar5 = puVar2[lVar6 + -1];
          uVar9 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar9 = (uint)bVar5;
          }
          uVar12 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar12 = (uint)bVar4;
          }
          lVar6 = lVar6 + -1;
        } while (uVar9 == uVar12);
      }
LAB_011e92d4:
      iVar8 = uVar15 - (int)(lVar22 + 5);
      lVar6 = lVar20 + lVar22 + 5;
      if (iVar8 < 0xb) break;
    }
  }
LAB_011e8d70:
  uVar15 = local_78._4_4_;
  __n = (size_t)(int)local_78._4_4_;
  local_78 = (ulong)local_78._4_4_ << 0x20;
  if (uVar15 != 0) {
    memset(local_80,0,__n);
  }
  if (local_80 != (undefined1 *)0x0) {
    operator_delete__(local_80);
  }
  return param_1;
}

