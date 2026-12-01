// rea decompile_all
// name: FUN_010ca0d0
// address: 0x10ca0d0
// body: available
// range: 0x10ca0d0-0x10ca553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10ca550 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010ca0d0(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ushort *puVar16;
  long *plVar17;
  undefined8 *puVar18;
  uint uVar19;
  undefined4 *puVar20;
  uint uVar21;
  undefined4 *puVar22;
  ulong uVar23;
  long lVar24;
  undefined8 local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  long lStack_78;
  undefined2 local_70;
  undefined2 uStack_6e;
  undefined2 uStack_6c;
  undefined2 uStack_6a;
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined2 uStack_64;
  undefined2 uStack_62;
  
  uVar19 = *(uint *)(param_2 + 1);
  if (*(int *)(*(long *)param_1[2] + 0xc) < (int)uVar19) {
    if (0x3333333 < (int)uVar19) {
      uStack_80 = 0x1c;
      local_88 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_88,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
    }
    FUN_010cdae4(*(long *)param_1[2],uVar19);
    uVar19 = *(uint *)(param_2 + 1);
  }
  uVar23 = (ulong)uVar19;
  if (uVar19 != 0) {
    do {
      lVar24 = *param_2;
      uVar23 = (long)(int)uVar23 - 1;
      puVar18 = (undefined8 *)(lVar24 + uVar23 * 0x30);
      lVar14 = *(long *)*param_1 + (long)(int)((long *)*param_1)[1] * 0x10;
      puVar20 = (undefined4 *)*puVar18;
      iVar5 = *(int *)(puVar18 + 1);
      lVar15 = (long)iVar5;
      puVar22 = *(undefined4 **)(lVar14 + -0x10);
      puVar2 = &DAT_002bc31a;
      if (puVar20 != (undefined4 *)0x0) {
        puVar2 = puVar20;
      }
      puVar20 = &DAT_002bc31a;
      if (puVar22 != (undefined4 *)0x0) {
        puVar20 = puVar22;
      }
      if (iVar5 == *(int *)(lVar14 + -8)) {
LAB_010ca1d4:
        if (lVar15 != 0) goto code_r0x010ca1d8;
        iVar5 = *(int *)(lVar24 + uVar23 * 0x30 + 0x10);
        if (iVar5 == 0x1c) {
          if (*(int *)(lVar24 + uVar23 * 0x30 + 0x28) == 0x10) {
            puVar16 = *(ushort **)(lVar24 + uVar23 * 0x30 + 0x20);
            uVar19 = (*puVar16 & 0xff00) << 8 | (uint)*puVar16 << 0x18;
            uVar21 = (puVar16[1] & 0xff00) << 8 | (uint)puVar16[1] << 0x18;
            uVar6 = (puVar16[2] & 0xff00) << 8 | (uint)puVar16[2] << 0x18;
            uVar7 = (puVar16[3] & 0xff00) << 8 | (uint)puVar16[3] << 0x18;
            uVar8 = (puVar16[4] & 0xff00) << 8 | (uint)puVar16[4] << 0x18;
            uVar9 = (puVar16[5] & 0xff00) << 8 | (uint)puVar16[5] << 0x18;
            uVar10 = (puVar16[6] & 0xff00) << 8 | (uint)puVar16[6] << 0x18;
            uVar11 = (puVar16[7] & 0xff00) << 8 | (uint)puVar16[7] << 0x18;
            if (((((uVar19 != 0) || (uVar21 != 0)) || (uVar6 != 0)) ||
                ((uVar7 != 0 || (uVar8 != 0)))) ||
               ((uVar9 != 0 || ((uVar10 != 0 || (uVar11 != 0)))))) {
              local_88 = (char *)0xffffffffffffffff;
              FUN_01236c64(&uStack_80);
              uStack_68 = 0;
              uStack_66 = 0;
              uStack_64 = 0;
              uStack_62 = 0;
              local_70 = 0;
              uStack_6e = 0;
              uStack_6c = 0;
              uStack_6a = 0;
              local_88 = (char *)((long)*(int *)(lVar24 + uVar23 * 0x30 + 0x18) * 1000);
              FUN_01236c6c(&uStack_80);
              local_70 = (undefined2)(uVar19 >> 0x10);
              uStack_6e = (undefined2)(uVar21 >> 0x10);
              uStack_6c = (undefined2)(uVar6 >> 0x10);
              uStack_6a = (undefined2)(uVar7 >> 0x10);
              uStack_66 = (undefined2)(uVar9 >> 0x10);
              uStack_68 = (undefined2)(uVar8 >> 0x10);
              uStack_64 = (undefined2)(uVar10 >> 0x10);
              uStack_62 = (undefined2)(uVar11 >> 0x10);
              plVar12 = *(long **)param_1[2];
              iVar5 = (int)plVar12[1];
              if (iVar5 == *(int *)((long)plVar12 + 0xc)) {
                FUN_010b4140(plVar12,(long)iVar5,0,&local_88);
              }
              else {
                plVar17 = (long *)(*plVar12 + (long)iVar5 * 0x28);
                plVar17[4] = CONCAT26(uStack_62,CONCAT24(uStack_64,CONCAT22(uStack_66,uStack_68)));
                plVar17[1] = CONCAT44(uStack_7c,uStack_80);
                *plVar17 = (long)local_88;
                plVar17[3] = CONCAT26(uStack_6a,CONCAT24(uStack_6c,CONCAT22(uStack_6e,local_70)));
                plVar17[2] = lStack_78;
                *(int *)(plVar12 + 1) = (int)plVar12[1] + 1;
              }
            }
          }
        }
        else if (*(int *)(*(long *)param_1[2] + 8) == 0 && iVar5 == 5) {
          local_88 = (char *)CONCAT44(local_88._4_4_,*(undefined4 *)(lVar24 + uVar23 * 0x30 + 0x1c))
          ;
          local_98 = *(undefined8 *)param_1[3];
          local_90 = *(undefined4 *)((undefined8 *)param_1[3] + 1);
          uVar13 = FUN_010be1dc(param_1[1],&local_98,&local_88);
          if ((uVar13 & 1) != 0) {
            plVar12 = (long *)*param_1;
            puVar18 = (undefined8 *)param_1[1];
            iVar5 = (int)plVar12[1];
            lVar14 = (long)iVar5;
            if (iVar5 == 0) {
              lVar15 = 0;
LAB_010ca4c8:
              if ((int)lVar15 == iVar5) goto LAB_010ca4d0;
            }
            else {
              puVar2 = &DAT_002bc31a;
              if ((undefined4 *)*puVar18 != (undefined4 *)0x0) {
                puVar2 = (undefined4 *)*puVar18;
              }
              lVar15 = lVar14;
              do {
                lVar15 = lVar15 + -1;
                puVar1 = (undefined8 *)(*plVar12 + lVar15 * 0x10);
                puVar22 = (undefined4 *)*puVar1;
                puVar20 = &DAT_002bc31a;
                if (puVar22 != (undefined4 *)0x0) {
                  puVar20 = puVar22;
                }
                if (*(int *)(puVar1 + 1) == *(int *)(puVar18 + 1)) {
                  lVar24 = (long)*(int *)(puVar18 + 1);
                  do {
                    if (lVar24 == 0) goto LAB_010ca4c8;
                    bVar3 = *(byte *)((long)puVar20 + lVar24 + -1);
                    bVar4 = *(byte *)((long)puVar2 + lVar24 + -1);
                    lVar24 = lVar24 + -1;
                    uVar19 = bVar3 | 0x20;
                    if (0x19 < bVar3 - 0x41) {
                      uVar19 = (uint)bVar3;
                    }
                    uVar21 = bVar4 | 0x20;
                    if (0x19 < bVar4 - 0x41) {
                      uVar21 = (uint)bVar4;
                    }
                  } while (uVar19 == uVar21);
                }
              } while ((int)lVar15 != 0);
LAB_010ca4d0:
              if (iVar5 == *(int *)((long)plVar12 + 0xc)) {
                FUN_006a80f4(plVar12,lVar14,0);
              }
              else {
                puVar1 = (undefined8 *)(*plVar12 + lVar14 * 0x10);
                *(undefined4 *)(puVar1 + 1) = 0;
                *(undefined1 *)((long)puVar1 + 0xc) = 0;
                *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
                FUN_0121c688(puVar1,puVar18);
                *(int *)(plVar12 + 1) = (int)plVar12[1] + 1;
              }
              uVar23 = (ulong)*(uint *)(param_2 + 1);
            }
          }
          puVar18 = (undefined8 *)param_1[1];
          *(undefined4 *)(puVar18 + 1) = 0;
          *(undefined1 *)*puVar18 = 0;
        }
      }
LAB_010ca17c:
    } while ((int)uVar23 != 0);
  }
  return;
code_r0x010ca1d8:
  bVar3 = *(byte *)((long)puVar2 + lVar15 + -1);
  bVar4 = *(byte *)((long)puVar20 + lVar15 + -1);
  lVar15 = lVar15 + -1;
  uVar19 = bVar3 | 0x20;
  if (0x19 < bVar3 - 0x41) {
    uVar19 = (uint)bVar3;
  }
  uVar21 = bVar4 | 0x20;
  if (0x19 < bVar4 - 0x41) {
    uVar21 = (uint)bVar4;
  }
  if (uVar19 != uVar21) goto LAB_010ca17c;
  goto LAB_010ca1d4;
}

