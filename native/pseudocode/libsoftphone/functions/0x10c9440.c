// rea decompile_all
// name: FUN_010c9440
// address: 0x10c9440
// body: available
// range: 0x10c9440-0x10c978f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10c978c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010c9440(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  ulong uVar16;
  long lVar17;
  undefined8 local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  
  uVar12 = *(uint *)(param_2 + 1);
  if (*(int *)(*(long *)param_1[2] + 0xc) < (int)uVar12) {
    if (0x3ffffff < (int)uVar12) {
      uStack_78 = 0x1c;
      local_80 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_80,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
    }
    FUN_010cd9b0(*(long *)param_1[2],uVar12);
    uVar12 = *(uint *)(param_2 + 1);
  }
  uVar16 = (ulong)uVar12;
  if (uVar12 != 0) {
    do {
      lVar17 = *param_2;
      uVar16 = (long)(int)uVar16 - 1;
      puVar11 = (undefined8 *)(lVar17 + uVar16 * 0x30);
      lVar9 = *(long *)*param_1 + (long)(int)((long *)*param_1)[1] * 0x10;
      puVar13 = (undefined4 *)*puVar11;
      iVar6 = *(int *)(puVar11 + 1);
      lVar10 = (long)iVar6;
      puVar15 = *(undefined4 **)(lVar9 + -0x10);
      puVar3 = &DAT_002bc31a;
      if (puVar13 != (undefined4 *)0x0) {
        puVar3 = puVar13;
      }
      puVar13 = &DAT_002bc31a;
      if (puVar15 != (undefined4 *)0x0) {
        puVar13 = puVar15;
      }
      if (iVar6 == *(int *)(lVar9 + -8)) {
LAB_010c9534:
        if (lVar10 != 0) goto code_r0x010c9538;
        iVar6 = *(int *)(lVar17 + uVar16 * 0x30 + 0x10);
        if (iVar6 == 1) {
          if ((*(int *)(lVar17 + uVar16 * 0x30 + 0x28) == 4) &&
             (uVar12 = **(uint **)(lVar17 + uVar16 * 0x30 + 0x20),
             uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8,
             uVar12 = uVar12 >> 0x10 | uVar12 << 0x10, uVar12 != 0)) {
            local_80 = (char *)0xffffffffffffffff;
            FUN_01236c64(&uStack_78);
            uStack_68 = 0;
            local_80 = (char *)((long)*(int *)(lVar17 + uVar16 * 0x30 + 0x18) * 1000);
            FUN_01236c6c(&uStack_78);
            plVar7 = *(long **)param_1[2];
            iVar6 = (int)plVar7[1];
            uStack_68 = uVar12;
            if (iVar6 == *(int *)((long)plVar7 + 0xc)) {
              FUN_010b3d40(plVar7,(long)iVar6,0,&local_80);
            }
            else {
              plVar2 = (long *)(*plVar7 + (long)iVar6 * 0x20);
              *(ulong *)((long)plVar2 + 0x14) = CONCAT44(uVar12,uStack_6c);
              *(ulong *)((long)plVar2 + 0xc) = CONCAT44(uStack_70,uStack_74);
              plVar2[1] = CONCAT44(uStack_74,uStack_78);
              *plVar2 = (long)local_80;
              *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
            }
          }
        }
        else if (*(int *)(*(long *)param_1[2] + 8) == 0 && iVar6 == 5) {
          local_80 = (char *)CONCAT44(local_80._4_4_,*(undefined4 *)(lVar17 + uVar16 * 0x30 + 0x1c))
          ;
          local_90 = *(undefined8 *)param_1[3];
          local_88 = *(undefined4 *)((undefined8 *)param_1[3] + 1);
          uVar8 = FUN_010be1dc(param_1[1],&local_90,&local_80);
          if ((uVar8 & 1) != 0) {
            plVar7 = (long *)*param_1;
            puVar11 = (undefined8 *)param_1[1];
            iVar6 = (int)plVar7[1];
            lVar9 = (long)iVar6;
            if (iVar6 == 0) {
              lVar10 = 0;
LAB_010c9704:
              if ((int)lVar10 == iVar6) goto LAB_010c970c;
            }
            else {
              puVar3 = &DAT_002bc31a;
              if ((undefined4 *)*puVar11 != (undefined4 *)0x0) {
                puVar3 = (undefined4 *)*puVar11;
              }
              lVar10 = lVar9;
              do {
                lVar10 = lVar10 + -1;
                puVar1 = (undefined8 *)(*plVar7 + lVar10 * 0x10);
                puVar15 = (undefined4 *)*puVar1;
                puVar13 = &DAT_002bc31a;
                if (puVar15 != (undefined4 *)0x0) {
                  puVar13 = puVar15;
                }
                if (*(int *)(puVar1 + 1) == *(int *)(puVar11 + 1)) {
                  lVar17 = (long)*(int *)(puVar11 + 1);
                  do {
                    if (lVar17 == 0) goto LAB_010c9704;
                    bVar4 = *(byte *)((long)puVar13 + lVar17 + -1);
                    bVar5 = *(byte *)((long)puVar3 + lVar17 + -1);
                    lVar17 = lVar17 + -1;
                    uVar12 = bVar4 | 0x20;
                    if (0x19 < bVar4 - 0x41) {
                      uVar12 = (uint)bVar4;
                    }
                    uVar14 = bVar5 | 0x20;
                    if (0x19 < bVar5 - 0x41) {
                      uVar14 = (uint)bVar5;
                    }
                  } while (uVar12 == uVar14);
                }
              } while ((int)lVar10 != 0);
LAB_010c970c:
              if (iVar6 == *(int *)((long)plVar7 + 0xc)) {
                FUN_006a80f4(plVar7,lVar9,0);
              }
              else {
                puVar1 = (undefined8 *)(*plVar7 + lVar9 * 0x10);
                *(undefined4 *)(puVar1 + 1) = 0;
                *(undefined1 *)((long)puVar1 + 0xc) = 0;
                *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
                FUN_0121c688(puVar1,puVar11);
                *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
              }
              uVar16 = (ulong)*(uint *)(param_2 + 1);
            }
          }
          puVar11 = (undefined8 *)param_1[1];
          *(undefined4 *)(puVar11 + 1) = 0;
          *(undefined1 *)*puVar11 = 0;
        }
      }
LAB_010c94dc:
    } while ((int)uVar16 != 0);
  }
  return;
code_r0x010c9538:
  bVar4 = *(byte *)((long)puVar3 + lVar10 + -1);
  bVar5 = *(byte *)((long)puVar13 + lVar10 + -1);
  lVar10 = lVar10 + -1;
  uVar12 = bVar4 | 0x20;
  if (0x19 < bVar4 - 0x41) {
    uVar12 = (uint)bVar4;
  }
  uVar14 = bVar5 | 0x20;
  if (0x19 < bVar5 - 0x41) {
    uVar14 = (uint)bVar5;
  }
  if (uVar12 != uVar14) goto LAB_010c94dc;
  goto LAB_010c9534;
}

