// rea decompile_all
// name: FUN_00f94c04
// address: 0xf94c04
// body: available
// range: 0xf94c04-0xf95ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf95630 to 0xf97694 FUN_00f97694 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf95a78 to 0xf94b8c FUN_00f94b8c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf95a88 to 0xf9a530 FUN_00f9a530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf95a94 to 0xf97694 FUN_00f97694 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf95aa0 to 0xf97694 FUN_00f97694 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf95aac to 0xf97694 FUN_00f97694 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf95abc to 0xf9a530 FUN_00f9a530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer b
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00f94c04(long param_1)

{
  ushort uVar1;
  ulong uVar2;
  int iVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined1 uVar6;
  short sVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  ulong uVar19;
  int iVar20;
  long *plVar21;
  ulong uVar22;
  uint uVar23;
  long lVar24;
  long lVar25;
  int iVar26;
  ulong *local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined1 local_a0;
  undefined2 local_9f;
  ulong local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_86;
  ulong local_80;
  int local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  
  uVar9 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(short *)(*(long *)(param_1 + 0x38) + 0xc6) + 1;
  *(ushort *)(*(long *)(param_1 + 0x38) + 0xc6) = uVar1;
  if (200 < uVar1) {
LAB_00f95a68:
                    /* WARNING: Subroutine does not return */
    FUN_00f94b8c(*(undefined8 *)(param_1 + 0x30),200,"C levels");
  }
  switch(*(int *)(param_1 + 0x10)) {
  case 0x102:
  case 0x10a:
    uVar9 = FUN_00f97e70(*(undefined8 *)(param_1 + 0x30));
    FUN_00f95b6c(param_1,uVar9);
    break;
  case 0x103:
    FUN_00f9a79c(param_1);
    lVar24 = *(long *)(param_1 + 0x30);
    uVar23 = local_70 >> 0x10;
    lVar16 = *(long *)(*(long *)(lVar24 + 0x10) + 0x58);
    local_78 = *(int *)(lVar16 + 0x28);
    uStack_74 = *(undefined4 *)(lVar16 + 0x18);
    local_70._0_2_ = (ushort)*(byte *)(lVar24 + 0x3a);
    local_70 = CONCAT22((short)uVar23,(ushort)local_70) & 0xff00ffff;
    local_80 = *(ulong *)(lVar24 + 0x18);
    *(ulong **)(lVar24 + 0x18) = &local_80;
    do {
      iVar20 = *(int *)(param_1 + 0x10);
      uVar23 = iVar20 - 0x104;
      if ((uVar23 < 0x1e) && ((1 << (ulong)(uVar23 & 0x1f) & 0x20020007U) != 0)) break;
      FUN_00f94c04(param_1);
    } while (iVar20 != 0x112);
    FUN_00f95ee4(lVar24);
    FUN_00f95ad8(param_1,0x106,0x103,uVar9);
    break;
  case 0x108:
    lVar24 = *(long *)(param_1 + 0x30);
    local_86 = 1;
    local_88 = *(undefined1 *)(lVar24 + 0x3a);
    lVar16 = *(long *)(*(long *)(lVar24 + 0x10) + 0x58);
    local_90 = *(undefined4 *)(lVar16 + 0x28);
    uStack_8c = *(undefined4 *)(lVar16 + 0x18);
    local_87 = 0;
    local_98 = *(ulong *)(lVar24 + 0x18);
    *(ulong **)(lVar24 + 0x18) = &local_98;
    FUN_00f9a79c(param_1);
    if (*(int *)(param_1 + 0x10) != 0x124) goto LAB_00f95628;
    uVar14 = *(undefined8 *)(param_1 + 0x18);
    FUN_00f9a79c(param_1);
    iVar20 = *(int *)(param_1 + 0x10);
    if ((iVar20 == 0x2c) || (iVar20 == 0x10c)) {
      lVar16 = *(long *)(param_1 + 0x30);
      uVar4 = *(undefined1 *)(lVar16 + 0x3c);
      uVar12 = FUN_00f9a678(param_1,"(for generator)",0xf);
      FUN_00f96f78(param_1,uVar12);
      uVar12 = FUN_00f9a678(param_1,"(for state)",0xb);
      FUN_00f96f78(param_1,uVar12);
      uVar12 = FUN_00f9a678(param_1,"(for control)",0xd);
      FUN_00f96f78(param_1,uVar12);
      FUN_00f96f78(param_1,uVar14);
      iVar20 = 1;
      iVar26 = *(int *)(param_1 + 0x10);
      while (iVar26 == 0x2c) {
        FUN_00f9a79c(param_1);
        if (*(int *)(param_1 + 0x10) != 0x124) goto LAB_00f95628;
        uVar14 = *(undefined8 *)(param_1 + 0x18);
        FUN_00f9a79c(param_1);
        FUN_00f96f78(param_1,uVar14);
        iVar20 = iVar20 + 1;
        iVar26 = *(int *)(param_1 + 0x10);
      }
      if (iVar26 != 0x10c) {
                    /* WARNING: Subroutine does not return */
        FUN_00f97694(param_1,0x10c);
      }
      FUN_00f9a79c(param_1);
      uVar10 = *(undefined4 *)(param_1 + 4);
      FUN_00f96264(param_1,&local_80,0);
      iVar26 = 1;
      iVar3 = *(int *)(param_1 + 0x10);
      while (iVar3 == 0x2c) {
        FUN_00f9a79c(param_1);
        FUN_00f98840(*(undefined8 *)(param_1 + 0x30),&local_80);
        FUN_00f96264(param_1,&local_80,0);
        iVar26 = iVar26 + 1;
        iVar3 = *(int *)(param_1 + 0x10);
      }
      FUN_00f979c8(param_1,3,iVar26,&local_80);
      FUN_00f9835c(lVar16,3);
      uVar14 = 0;
    }
    else {
      if (iVar20 != 0x3d) {
                    /* WARNING: Subroutine does not return */
        FUN_00f9a530(param_1,"\'=\' or \'in\' expected");
      }
      lVar16 = *(long *)(param_1 + 0x30);
      uVar4 = *(undefined1 *)(lVar16 + 0x3c);
      uVar12 = FUN_00f9a678(param_1,"(for index)",0xb);
      FUN_00f96f78(param_1,uVar12);
      uVar12 = FUN_00f9a678(param_1,"(for limit)",0xb);
      FUN_00f96f78(param_1,uVar12);
      uVar12 = FUN_00f9a678(param_1,"(for step)",10);
      FUN_00f96f78(param_1,uVar12);
      FUN_00f96f78(param_1,uVar14);
      if (*(int *)(param_1 + 0x10) != 0x3d) {
                    /* WARNING: Subroutine does not return */
        FUN_00f97694(param_1,0x3d);
      }
      FUN_00f9a79c(param_1);
      FUN_00f96264(param_1,&local_80,0);
      FUN_00f98840(*(undefined8 *)(param_1 + 0x30),&local_80);
      if (*(int *)(param_1 + 0x10) != 0x2c) {
                    /* WARNING: Subroutine does not return */
        FUN_00f97694(param_1,0x2c);
      }
      FUN_00f9a79c(param_1);
      FUN_00f96264(param_1,&local_80,0);
      FUN_00f98840(*(undefined8 *)(param_1 + 0x30),&local_80);
      if (*(int *)(param_1 + 0x10) == 0x2c) {
        FUN_00f9a79c(param_1);
        FUN_00f96264(param_1,&local_80,0);
        FUN_00f98840(*(undefined8 *)(param_1 + 0x30),&local_80);
      }
      else {
        uVar6 = *(undefined1 *)(lVar16 + 0x3c);
        uVar10 = FUN_00f985c8(lVar16,1);
        FUN_00f982e8(lVar16,uVar6,uVar10);
        FUN_00f983a0(lVar16,1);
      }
      iVar20 = 1;
      uVar14 = 1;
      uVar10 = uVar9;
    }
    FUN_00f976cc(param_1,uVar4,uVar10,iVar20,uVar14);
    FUN_00f95ad8(param_1,0x106,0x108,uVar9);
    goto LAB_00f959d4;
  case 0x109:
    FUN_00f9a79c(param_1);
    FUN_00f97344(param_1,&local_80);
    while (iVar20 = *(int *)(param_1 + 0x10), iVar20 == 0x2e) {
      FUN_00f97128(param_1,&local_80);
    }
    if (iVar20 == 0x3a) {
      FUN_00f97128(param_1,&local_80);
    }
    FUN_00f96850(param_1,&local_98,iVar20 == 0x3a,uVar9);
    FUN_00f98e78(*(undefined8 *)(param_1 + 0x30),&local_80,&local_98);
    FUN_00f9a08c(*(undefined8 *)(param_1 + 0x30),uVar9);
    break;
  case 0x10b:
    uVar14 = *(undefined8 *)(param_1 + 0x30);
    local_98 = CONCAT44(local_98._4_4_,0xffffffff);
    do {
      FUN_00f95cfc(param_1,&local_98);
    } while (*(int *)(param_1 + 0x10) == 0x105);
    if (*(int *)(param_1 + 0x10) == 0x104) {
      FUN_00f9a79c(param_1);
      lVar24 = *(long *)(param_1 + 0x30);
      uVar23 = local_70 >> 0x10;
      lVar16 = *(long *)(*(long *)(lVar24 + 0x10) + 0x58);
      local_78 = *(int *)(lVar16 + 0x28);
      uStack_74 = *(undefined4 *)(lVar16 + 0x18);
      local_70._0_2_ = (ushort)*(byte *)(lVar24 + 0x3a);
      local_70 = CONCAT22((short)uVar23,(ushort)local_70) & 0xff00ffff;
      local_80 = *(ulong *)(lVar24 + 0x18);
      *(ulong **)(lVar24 + 0x18) = &local_80;
      do {
        iVar20 = *(int *)(param_1 + 0x10);
        uVar23 = iVar20 - 0x104;
        if ((uVar23 < 0x1e) && ((1 << (ulong)(uVar23 & 0x1f) & 0x20020007U) != 0)) break;
        FUN_00f94c04(param_1);
      } while (iVar20 != 0x112);
      FUN_00f95ee4(lVar24);
    }
    FUN_00f95ad8(param_1,0x106,0x10b,uVar9);
    FUN_00f97f5c(uVar14,local_98 & 0xffffffff);
    break;
  case 0x10d:
    FUN_00f9a79c(param_1);
    if (*(int *)(param_1 + 0x10) == 0x109) {
      FUN_00f9a79c(param_1);
      if (*(int *)(param_1 + 0x10) == 0x124) {
        plVar21 = *(long **)(param_1 + 0x30);
        uVar14 = *(undefined8 *)(param_1 + 0x18);
        FUN_00f9a79c(param_1);
        FUN_00f96f78(param_1,uVar14);
        plVar18 = *(long **)(param_1 + 0x30);
        bVar5 = *(char *)((long)plVar18 + 0x3a) + 1;
        *(byte *)((long)plVar18 + 0x3a) = bVar5;
        *(int *)(*(long *)(*plVar18 + 0x50) +
                 (long)*(short *)(**(long **)(plVar18[2] + 0x58) +
                                 (long)(int)(*(int *)((long)plVar18 + 0x34) + (uint)bVar5 + -1) * 2)
                 * 0x10 + 8) = (int)plVar18[4];
        FUN_00f96850(param_1,&local_80,0,*(undefined4 *)(param_1 + 4));
        *(int *)(*(long *)(*plVar21 + 0x50) +
                 (long)*(short *)(**(long **)(plVar21[2] + 0x58) +
                                 (long)(*(int *)((long)plVar21 + 0x34) + local_78) * 2) * 0x10 + 8)
             = (int)plVar21[4];
        break;
      }
    }
    else if (*(int *)(param_1 + 0x10) == 0x124) {
      lVar16 = 0;
      uVar22 = 1;
      do {
        uVar14 = *(undefined8 *)(param_1 + 0x18);
        FUN_00f9a79c(param_1);
        FUN_00f96f78(param_1,uVar14);
        if (*(int *)(param_1 + 0x10) != 0x2c) {
          if (*(int *)(param_1 + 0x10) == 0x3d) {
            FUN_00f9a79c(param_1);
            FUN_00f96264(param_1,&local_80,0);
            iVar20 = 1;
            iVar26 = *(int *)(param_1 + 0x10);
            while (iVar26 == 0x2c) {
              FUN_00f9a79c(param_1);
              FUN_00f98840(*(undefined8 *)(param_1 + 0x30),&local_80);
              FUN_00f96264(param_1,&local_80,0);
              iVar20 = iVar20 + 1;
              iVar26 = *(int *)(param_1 + 0x10);
            }
          }
          else {
            iVar20 = 0;
            local_80 = local_80 & 0xffffffff00000000;
          }
          uVar2 = lVar16 + 1;
          FUN_00f979c8(param_1,uVar2 & 0xffffffff,iVar20,&local_80);
          plVar18 = *(long **)(param_1 + 0x30);
          bVar5 = *(byte *)((long)plVar18 + 0x3a);
          iVar20 = *(int *)((long)plVar18 + 0x34);
          *(byte *)((long)plVar18 + 0x3a) = bVar5 + (char)uVar2;
          uVar9 = (undefined4)plVar18[4];
          lVar24 = **(long **)(plVar18[2] + 0x58);
          lVar25 = *(long *)(*plVar18 + 0x50);
          uVar19 = uVar2;
          if (1 < (uint)uVar2) {
            iVar26 = iVar20 + ((uint)bVar5 + (int)uVar22 & 0xff);
            uVar23 = (uint)lVar16;
            iVar3 = ~uVar23 + iVar26;
            if (iVar3 <= (int)(iVar3 + uVar23)) {
              iVar26 = iVar26 - uVar23;
              uVar19 = lVar16 + (uVar22 >> 1 & 0x7fffffff) * -2 + 1;
              lVar16 = (uVar2 >> 1 & 0x7fffffff) << 1;
              do {
                iVar3 = iVar26 + -1;
                sVar7 = *(short *)(lVar24 + (long)iVar26 * 2);
                lVar16 = lVar16 + -2;
                iVar26 = iVar26 + 2;
                *(undefined4 *)(lVar25 + (long)*(short *)(lVar24 + (long)iVar3 * 2) * 0x10 + 8) =
                     uVar9;
                *(undefined4 *)(lVar25 + (long)sVar7 * 0x10 + 8) = uVar9;
              } while (lVar16 != 0);
              if (uVar2 == (uVar2 & 0xfffffffe)) goto LAB_00f959dc;
            }
          }
          iVar26 = -(int)uVar19;
          do {
            iVar3 = iVar20 + ((uint)bVar5 + (int)uVar22 & 0xff) + iVar26;
            bVar8 = iVar26 != -1;
            iVar26 = iVar26 + 1;
            *(undefined4 *)(lVar25 + (long)*(short *)(lVar24 + (long)iVar3 * 2) * 0x10 + 8) = uVar9;
          } while (bVar8);
          goto LAB_00f959dc;
        }
        FUN_00f9a79c(param_1);
        uVar22 = uVar22 + 1;
        lVar16 = lVar16 + 1;
      } while (*(int *)(param_1 + 0x10) == 0x124);
    }
    goto LAB_00f95628;
  case 0x111:
    lVar24 = *(long *)(param_1 + 0x30);
    uVar10 = FUN_00f97f4c(lVar24);
    local_86 = 1;
    local_a0 = *(undefined1 *)(lVar24 + 0x3a);
    local_b0 = &local_98;
    local_98 = *(ulong *)(lVar24 + 0x18);
    lVar16 = *(long *)(*(long *)(lVar24 + 0x10) + 0x58);
    local_a8 = *(undefined4 *)(lVar16 + 0x28);
    uStack_a4 = *(undefined4 *)(lVar16 + 0x18);
    local_87 = 0;
    local_9f = 0;
    *(ulong ***)(lVar24 + 0x18) = &local_b0;
    local_90 = local_a8;
    uStack_8c = uStack_a4;
    local_88 = local_a0;
    FUN_00f9a79c(param_1);
    do {
      iVar20 = *(int *)(param_1 + 0x10);
      uVar23 = iVar20 - 0x104;
      if ((uVar23 < 0x1e) && ((1 << (ulong)(uVar23 & 0x1f) & 0x20020007U) != 0)) break;
      FUN_00f94c04(param_1);
    } while (iVar20 != 0x112);
    FUN_00f95ad8(param_1,0x115,0x111,uVar9);
    FUN_00f96264(param_1,&local_80,0);
    if ((int)local_80 == 1) {
      local_80 = CONCAT44(local_80._4_4_,3);
    }
    FUN_00f9908c(*(undefined8 *)(param_1 + 0x30),&local_80);
    if ((char)local_9f != '\0') {
      FUN_00f981a4(lVar24,local_6c,local_a0);
    }
    FUN_00f95ee4(lVar24);
    FUN_00f97ffc(lVar24,local_6c,uVar10);
LAB_00f959d4:
    FUN_00f95ee4(lVar24);
    break;
  case 0x112:
    FUN_00f9a79c(param_1);
    plVar18 = *(long **)(param_1 + 0x30);
    uVar15 = 0;
    uVar23 = *(int *)(param_1 + 0x10) - 0x104;
    if ((uVar23 < 0x1e) && ((1 << (ulong)(uVar23 & 0x1f) & 0x20020007U) != 0)) {
      iVar20 = 0;
    }
    else {
      iVar20 = 0;
      if (*(int *)(param_1 + 0x10) != 0x3b) {
        FUN_00f96264(param_1,&local_80,0);
        iVar20 = 1;
        iVar26 = *(int *)(param_1 + 0x10);
        while (iVar26 == 0x2c) {
          FUN_00f9a79c(param_1);
          FUN_00f98840(*(undefined8 *)(param_1 + 0x30),&local_80);
          FUN_00f96264(param_1,&local_80,0);
          iVar20 = iVar20 + 1;
          iVar26 = *(int *)(param_1 + 0x10);
        }
        if ((int)local_80 - 0xdU < 2) {
          FUN_00f98604(plVar18,&local_80,0xffffffff);
          if ((iVar20 == 1) && ((int)local_80 == 0xd)) {
            *(uint *)(*(long *)(*plVar18 + 0x38) + (long)local_78 * 4) =
                 *(uint *)(*(long *)(*plVar18 + 0x38) + (long)local_78 * 4) & 0xffffffc0 | 0x25;
          }
          uVar15 = (uint)*(byte *)((long)plVar18 + 0x3a);
          iVar20 = -1;
        }
        else if (iVar20 == 1) {
          uVar15 = FUN_00f98c30();
        }
        else {
          FUN_00f98840(plVar18,&local_80);
          uVar15 = (uint)*(byte *)((long)plVar18 + 0x3a);
        }
      }
    }
    FUN_00f97f34(plVar18,uVar15,iVar20);
    if (*(int *)(param_1 + 0x10) != 0x3b) break;
LAB_00f94d24:
    FUN_00f9a79c(param_1);
    break;
  case 0x116:
    lVar16 = *(long *)(param_1 + 0x30);
    FUN_00f9a79c(param_1);
    uVar10 = FUN_00f97f4c(lVar16);
    FUN_00f96264(param_1,&local_80,0);
    if ((int)local_80 == 1) {
      local_80 = CONCAT44(local_80._4_4_,3);
    }
    FUN_00f9908c(*(undefined8 *)(param_1 + 0x30),&local_80);
    local_86 = 1;
    local_88 = *(undefined1 *)(lVar16 + 0x3a);
    lVar24 = *(long *)(*(long *)(lVar16 + 0x10) + 0x58);
    local_90 = *(undefined4 *)(lVar24 + 0x28);
    uStack_8c = *(undefined4 *)(lVar24 + 0x18);
    local_87 = 0;
    local_98 = *(ulong *)(lVar16 + 0x18);
    *(ulong **)(lVar16 + 0x18) = &local_98;
    if (*(int *)(param_1 + 0x10) != 0x103) {
                    /* WARNING: Subroutine does not return */
      FUN_00f97694(param_1,0x103);
    }
    FUN_00f9a79c(param_1);
    lVar25 = *(long *)(param_1 + 0x30);
    local_70 = (uint)local_70._3_1_ << 0x18;
    lVar24 = *(long *)(*(long *)(lVar25 + 0x10) + 0x58);
    local_78 = *(int *)(lVar24 + 0x28);
    uStack_74 = *(undefined4 *)(lVar24 + 0x18);
    local_70._0_2_ = (ushort)*(byte *)(lVar25 + 0x3a);
    local_80 = *(ulong *)(lVar25 + 0x18);
    *(ulong **)(lVar25 + 0x18) = &local_80;
    do {
      iVar20 = *(int *)(param_1 + 0x10);
      uVar23 = iVar20 - 0x104;
      if ((uVar23 < 0x1e) && ((1 << (ulong)(uVar23 & 0x1f) & 0x20020007U) != 0)) break;
      FUN_00f94c04(param_1);
    } while (iVar20 != 0x112);
    FUN_00f95ee4(lVar25);
    uVar11 = FUN_00f97e70(lVar16);
    FUN_00f97ffc(lVar16,uVar11,uVar10);
    FUN_00f95ad8(param_1,0x106,0x116,uVar9);
    FUN_00f95ee4(lVar16);
    FUN_00f97f5c(lVar16,local_6c);
    break;
  case 0x120:
    FUN_00f9a79c(param_1);
    if (*(int *)(param_1 + 0x10) == 0x124) {
      lVar25 = *(long *)(param_1 + 0x18);
      FUN_00f9a79c(param_1);
      lVar16 = *(long *)(param_1 + 0x30);
      lVar24 = *(long *)(param_1 + 0x58);
      iVar20 = *(int *)(*(long *)(lVar16 + 0x18) + 8);
      if (iVar20 < *(int *)(lVar24 + 0x28)) {
        plVar18 = (long *)(*(long *)(lVar24 + 0x20) + (long)iVar20 * 0x18);
        lVar17 = (long)*(int *)(lVar24 + 0x28) - (long)iVar20;
        do {
          if (*plVar18 == lVar25) {
            uVar14 = FUN_00f94534(*(undefined8 *)(*(long *)(lVar16 + 0x10) + 0x38),
                                  "label \'%s\' already defined on line %d",lVar25 + 0x18,
                                  *(undefined4 *)((long)plVar18 + 0xc));
            FUN_00f97684(*(undefined8 *)(lVar16 + 0x10),uVar14);
            goto LAB_00f95a68;
          }
          lVar17 = lVar17 + -1;
          plVar18 = plVar18 + 3;
        } while (lVar17 != 0);
      }
      if (*(int *)(param_1 + 0x10) != 0x120) {
                    /* WARNING: Subroutine does not return */
        FUN_00f97694(param_1,0x120);
      }
      FUN_00f9a79c(param_1);
      uVar10 = FUN_00f97f4c(lVar16);
      iVar20 = *(int *)(lVar24 + 0x28);
      lVar17 = (long)iVar20;
      if (iVar20 < *(int *)(lVar24 + 0x2c)) {
        lVar13 = *(long *)(lVar24 + 0x20);
      }
      else {
        lVar13 = FUN_00f92798(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(lVar24 + 0x20),
                              (int *)(lVar24 + 0x2c),0x18,0x7fff,"labels/gotos");
        *(long *)(lVar24 + 0x20) = lVar13;
      }
      plVar18 = (long *)(lVar13 + lVar17 * 0x18);
      *plVar18 = lVar25;
      *(undefined4 *)((long)plVar18 + 0xc) = uVar9;
      uVar4 = *(undefined1 *)(*(long *)(param_1 + 0x30) + 0x3a);
      *(undefined4 *)(plVar18 + 1) = uVar10;
      *(undefined1 *)(plVar18 + 2) = uVar4;
      *(int *)(lVar24 + 0x28) = iVar20 + 1;
      do {
        iVar20 = *(int *)(param_1 + 0x10);
        if (iVar20 < 0x120) {
          if (iVar20 != 0x3b) goto code_r0x00f956a0;
        }
        else if (iVar20 != 0x120) {
          if (iVar20 == 0x121) goto LAB_00f956ac;
          goto LAB_00f9576c;
        }
        FUN_00f94c04(param_1);
      } while( true );
    }
LAB_00f95628:
                    /* WARNING: Subroutine does not return */
    FUN_00f97694(param_1,0x124);
  default:
    if (*(int *)(param_1 + 0x10) == 0x3b) goto LAB_00f94d24;
  case 0x104:
  case 0x105:
  case 0x106:
  case 0x107:
  case 0x10c:
  case 0x10e:
  case 0x10f:
  case 0x110:
  case 0x113:
  case 0x114:
  case 0x115:
  case 0x117:
  case 0x118:
  case 0x119:
  case 0x11a:
  case 0x11b:
  case 0x11c:
  case 0x11d:
  case 0x11e:
  case 0x11f:
    plVar18 = *(long **)(param_1 + 0x30);
    FUN_00f96c60(param_1,&local_78);
    if ((*(int *)(param_1 + 0x10) == 0x3d) || (*(int *)(param_1 + 0x10) == 0x2c)) {
      local_80 = 0;
      FUN_00f97a9c(param_1,&local_80,1);
    }
    else {
      if (local_78 != 0xd) {
                    /* WARNING: Subroutine does not return */
        FUN_00f9a530(param_1,"syntax error");
      }
      lVar16 = *(long *)(*plVar18 + 0x38);
      *(uint *)(lVar16 + (long)(int)local_70 * 4) =
           *(uint *)(lVar16 + (long)(int)local_70 * 4) & 0xff803fff | 0x4000;
    }
  }
LAB_00f959dc:
  *(undefined1 *)(*(long *)(param_1 + 0x30) + 0x3c) =
       *(undefined1 *)(*(long *)(param_1 + 0x30) + 0x3a);
  *(short *)(*(long *)(param_1 + 0x38) + 0xc6) = *(short *)(*(long *)(param_1 + 0x38) + 0xc6) + -1;
  return;
code_r0x00f956a0:
  if (iVar20 - 0x104U < 3) {
LAB_00f956ac:
    lVar24 = *(long *)(lVar24 + 0x20);
    *(undefined1 *)(lVar24 + lVar17 * 0x18 + 0x10) =
         *(undefined1 *)(*(long *)(lVar16 + 0x18) + 0x10);
  }
  else {
LAB_00f9576c:
    lVar24 = *(long *)(lVar24 + 0x20);
  }
  lVar16 = *(long *)(param_1 + 0x58);
  iVar20 = *(int *)(*(long *)(*(long *)(param_1 + 0x30) + 0x18) + 0xc);
  iVar26 = *(int *)(lVar16 + 0x18);
  if (iVar20 < iVar26) {
    plVar18 = (long *)(lVar24 + lVar17 * 0x18);
    do {
      if (*(long *)(*(long *)(lVar16 + 0x10) + (long)iVar20 * 0x18) == *plVar18) {
        FUN_00f97594(param_1,iVar20,plVar18);
        iVar26 = *(int *)(lVar16 + 0x18);
      }
      else {
        iVar20 = iVar20 + 1;
      }
    } while (iVar20 < iVar26);
  }
  goto LAB_00f959dc;
}

