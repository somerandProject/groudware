// rea decompile_all
// name: Softphone::IPC::MessageBuilderFactory::createMessageBuilder
// address: 0x8c33c0
// body: available
// range: 0x8c33c0-0x8c3eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8c3eec to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::MessageBuilderFactory::createMessageBuilder(ali::json::dict const&) */

void Softphone::IPC::MessageBuilderFactory::createMessageBuilder(dict *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  MessageBuilderBase *pMVar10;
  dict *in_x1;
  long *in_x8;
  long lVar11;
  long lVar12;
  dict *pdVar13;
  dict *pdVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  dict *unaff_x22;
  int *piVar18;
  int *piVar19;
  long local_170;
  undefined4 local_168;
  undefined2 local_164;
  char local_161;
  char local_15b;
  undefined4 *local_158;
  int local_150;
  dict *local_148;
  undefined8 local_140;
  dict *local_138;
  int local_130;
  int *local_108;
  undefined8 local_100;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  dict *local_b0;
  ulong uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  dict *local_78;
  undefined8 uStack_70;
  
  local_100 = 0;
  local_108 = (int *)0x0;
  local_138 = (dict *)0x2ad435;
  local_130 = 0x10;
                    /* try { // try from 008c340c to 008c3417 has its CatchHandler @ 008c3f88 */
  FUN_0121c414(&local_78,&local_138);
                    /* try { // try from 008c3418 to 008c3427 has its CatchHandler @ 008c3f78 */
  uVar8 = MessageBuilderBase::getArrayFromMessage(in_x1,(string *)&local_78,(array *)&local_108);
  FUN_0121c4d4(&local_78);
  if ((uVar8 & 1) == 0) {
    local_78 = (dict *)((long)&uStack_70 + 4);
    uStack_70 = 0;
                    /* try { // try from 008c37d8 to 008c3803 has its CatchHandler @ 008c3f74 */
    uVar9 = FUN_0108f990(0);
    FUN_01092c1c(&local_138,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/MessageBuilder/MessageBuilderFactory.cpp"
                 ,0x1c00000069,&local_78,0,uVar9);
    FUN_0121c4d4(&local_78);
    pdVar13 = local_138;
    if (local_138 != (dict *)0x0) {
      local_78 = (dict *)0x0;
      uStack_70 = uStack_70 & 0xffffffff00000000;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_88 = (undefined *)0x0;
      uStack_80 = 0;
      local_a0 = &DAT_0029b1fb;
                    /* try { // try from 008c3840 to 008c38a3 has its CatchHandler @ 008c3f90 */
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      pdVar13 = pdVar13 + 0x40;
      uStack_a8 = uStack_70;
      local_b0 = local_78;
      FUN_0117db64(pdVar13,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x4b;
      local_c0 = "MessageBuilderFactory::createMessageBuilder failed to get protocol versions";
      local_d0 = local_88;
      FUN_0117d7a0(pdVar13,&local_c0,&local_d0);
      FUN_0117dc58(pdVar13,&local_e0);
    }
    FUN_0109275c(&local_138);
                    /* try { // try from 008c38ac to 008c38b3 has its CatchHandler @ 008c3f64 */
    pMVar10 = operator_new(0x20);
    local_138 = (dict *)((ulong)local_138 & 0xffff000000000000);
                    /* try { // try from 008c38c0 to 008c38c7 has its CatchHandler @ 008c3f54 */
    MessageBuilderBase::MessageBuilderBase(pMVar10,(version *)&local_138);
    *in_x8 = (long)pMVar10;
    *(undefined ***)pMVar10 = &PTR_LAB_013c9ad0;
    goto LAB_008c3cc4;
  }
  local_148 = (dict *)0x0;
  local_140 = 0;
  if ((int)local_100 == 0) {
LAB_008c3b88:
    local_78 = (dict *)((long)&uStack_70 + 4);
    uStack_70 = 0;
                    /* try { // try from 008c3b94 to 008c3bbf has its CatchHandler @ 008c3f68 */
    uVar9 = FUN_0108f990(0);
    FUN_01092c1c(&local_138,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/MessageBuilder/MessageBuilderFactory.cpp"
                 ,0x4000000069,&local_78,0,uVar9);
    FUN_0121c4d4(&local_78);
    pdVar13 = local_138;
    if (local_138 != (dict *)0x0) {
      local_78 = (dict *)0x0;
      uStack_70 = uStack_70 & 0xffffffff00000000;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_88 = (undefined *)0x0;
      uStack_80 = 0;
      local_a0 = &DAT_0029b1fb;
                    /* try { // try from 008c3bfc to 008c3c5f has its CatchHandler @ 008c3f6c */
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      pdVar13 = pdVar13 + 0x40;
      uStack_a8 = uStack_70;
      local_b0 = local_78;
      FUN_0117db64(pdVar13,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x3d;
      local_c0 = "MessageBuilderFactory::createMessageBuilder no versions found";
      local_d0 = local_88;
      FUN_0117d7a0(pdVar13,&local_c0,&local_d0);
      FUN_0117dc58(pdVar13,&local_e0);
    }
    FUN_0109275c(&local_138);
                    /* try { // try from 008c3c68 to 008c3c6f has its CatchHandler @ 008c3f4c */
    pMVar10 = operator_new(0x20);
    local_138 = (dict *)((ulong)local_138 & 0xffff000000000000);
                    /* try { // try from 008c3c7c to 008c3c83 has its CatchHandler @ 008c3f3c */
    MessageBuilderBase::MessageBuilderBase(pMVar10,(version *)&local_138);
  }
  else {
    piVar19 = local_108 + (long)(int)local_100 * 6;
    pdVar13 = (dict *)((long)&uStack_70 + 4);
    piVar18 = local_108;
    do {
      piVar2 = piVar18 + 2;
      if (*piVar18 != 1) {
        piVar2 = (int *)&DAT_0148bc10;
      }
      local_150 = piVar2[2];
      local_158 = &DAT_002bc31a;
      if (*(undefined4 **)piVar2 != (undefined4 *)0x0) {
        local_158 = *(undefined4 **)piVar2;
      }
                    /* try { // try from 008c34c4 to 008c34cf has its CatchHandler @ 008c3fb4 */
      FUN_008c3ff4(&local_168,&local_158);
      if (local_161 == '\0') {
        if ((ulong)CONCAT24(local_164,local_168) == 0) {
          uStack_70 = 0;
          local_78 = pdVar13;
                    /* try { // try from 008c36dc to 008c3703 has its CatchHandler @ 008c3fac */
          uVar9 = FUN_0108f990(0);
          FUN_01092c1c(&local_138,
                       "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/MessageBuilder/MessageBuilderFactory.cpp"
                       ,0x2f00000069,&local_78,0,uVar9);
          FUN_0121c4d4(&local_78);
          pdVar14 = local_138;
          unaff_x22 = local_138;
          if (local_138 != (dict *)0x0) {
            uStack_d8 = 3;
            local_78 = (dict *)0x0;
            uStack_70 = uStack_70 & 0xffffffff00000000;
            local_88 = (undefined *)0x0;
            local_e0 = &DAT_0029b1fb;
            uStack_98 = CONCAT44(uStack_d4,3);
            uStack_80 = 0;
            local_a0 = &DAT_0029b1fb;
                    /* try { // try from 008c373c to 008c379f has its CatchHandler @ 008c3fb0 */
            FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
            unaff_x22 = pdVar14 + 0x40;
            uStack_a8 = uStack_70;
            local_b0 = local_78;
            FUN_0117db64(unaff_x22,&local_b0);
            uStack_c8 = CONCAT44(uStack_7c,uStack_80);
            local_d0 = local_88;
            local_c0 = "MessageBuilderFactory::createMessageBuilder invalid version";
            local_b8 = 0x3b;
            FUN_0117d7a0(unaff_x22,&local_c0,&local_d0);
            FUN_0117dc58(unaff_x22,&local_e0);
          }
          goto LAB_008c3488;
        }
        lVar11 = (long)(int)(uint)local_140;
        lVar12 = 0;
        pdVar14 = local_148 + lVar11 * 6;
        do {
          pdVar14 = pdVar14 + -6;
          if (lVar11 == lVar12) goto LAB_008c36b4;
          lVar12 = lVar12 + 1;
        } while ((ulong)CONCAT24(local_164,local_168) != (ulong)*(uint6 *)pdVar14);
        if ((int)lVar12 != 0) {
          uStack_70 = 0;
          local_78 = pdVar13;
                    /* try { // try from 008c35ec to 008c3613 has its CatchHandler @ 008c3fa0 */
          uVar9 = FUN_0108f990(0);
          FUN_01092c1c(&local_138,
                       "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/MessageBuilder/MessageBuilderFactory.cpp"
                       ,0x3600000069,&local_78,0,uVar9);
          FUN_0121c4d4(&local_78);
          pdVar14 = local_138;
          unaff_x22 = local_138;
          if (local_138 != (dict *)0x0) {
            uStack_d8 = 3;
            local_78 = (dict *)0x0;
            uStack_70 = uStack_70 & 0xffffffff00000000;
            local_88 = (undefined *)0x0;
            local_e0 = &DAT_0029b1fb;
            uStack_98 = CONCAT44(uStack_d4,3);
            uStack_80 = 0;
            local_a0 = &DAT_0029b1fb;
                    /* try { // try from 008c364c to 008c36af has its CatchHandler @ 008c3fa4 */
            FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
            unaff_x22 = pdVar14 + 0x40;
            uStack_a8 = uStack_70;
            local_b0 = local_78;
            FUN_0117db64(unaff_x22,&local_b0);
            uStack_c8 = CONCAT44(uStack_7c,uStack_80);
            local_d0 = local_88;
            local_c0 = "MessageBuilderFactory::createMessageBuilder duplicate version";
            local_b8 = 0x3d;
            FUN_0117d7a0(unaff_x22,&local_c0,&local_d0);
            FUN_0117dc58(unaff_x22,&local_e0);
          }
          goto LAB_008c3488;
        }
LAB_008c36b4:
        if ((uint)local_140 == local_140._4_4_) {
                    /* try { // try from 008c36c0 to 008c36d3 has its CatchHandler @ 008c3f70 */
          FUN_008c57ec(&local_148,lVar11,0,&local_168,1);
        }
        else {
          *(undefined2 *)(local_148 + lVar11 * 6 + 4) = local_164;
          *(undefined4 *)(local_148 + lVar11 * 6) = local_168;
          local_140 = CONCAT44(local_140._4_4_,(uint)local_140 + 1);
        }
      }
      else {
        uStack_70 = 0;
        local_78 = pdVar13;
                    /* try { // try from 008c34dc to 008c3503 has its CatchHandler @ 008c3fbc */
        uVar9 = FUN_0108f990(0);
        FUN_01092c1c(&local_138,
                     "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/MessageBuilder/MessageBuilderFactory.cpp"
                     ,0x2800000069,&local_78,0,uVar9);
        FUN_0121c4d4(&local_78);
        pdVar14 = local_138;
        unaff_x22 = local_138;
        if (local_138 != (dict *)0x0) {
          uStack_d8 = 3;
          local_78 = (dict *)0x0;
          uStack_70 = uStack_70 & 0xffffffff00000000;
          local_88 = (undefined *)0x0;
          local_e0 = &DAT_0029b1fb;
          uStack_98 = CONCAT44(uStack_d4,3);
          uStack_80 = 0;
          local_a0 = &DAT_0029b1fb;
                    /* try { // try from 008c353c to 008c3597 has its CatchHandler @ 008c3fcc */
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          unaff_x22 = pdVar14 + 0x40;
          uStack_a8 = uStack_70;
          local_b0 = local_78;
          FUN_0117db64(unaff_x22,&local_b0);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          local_c0 = "MessageBuilderFactory::createMessageBuilder failed to parse version";
          local_b8 = 0x43;
          local_d0 = local_88;
          FUN_0117d7a0(unaff_x22,&local_c0,&local_d0);
          FUN_0117dc58(unaff_x22,&local_e0);
        }
LAB_008c3488:
        FUN_0109275c(&local_138);
      }
      piVar18 = piVar18 + 6;
    } while (piVar18 != piVar19);
    if ((uint)local_140 == 0) goto LAB_008c3b88;
    uStack_70 = CONCAT44(uStack_70._4_4_,(uint)local_140);
    local_78 = local_148;
    if (1 < (int)(uint)local_140) {
      iVar17 = ((uint)local_140 >> 1) - 1;
      unaff_x22 = (dict *)0x0;
      do {
        FUN_008c5f04(&local_78,iVar17,&DAT_002ce244);
        iVar17 = iVar17 + -1;
      } while (iVar17 != -1);
      uVar8 = (ulong)((int)uStack_70 - 1U);
      uVar4 = *(undefined2 *)(local_78 + 4);
      pdVar13 = local_78 + (long)(int)((int)uStack_70 - 1U) * 6;
      uVar3 = *(undefined4 *)local_78;
      uVar5 = *(undefined2 *)(pdVar13 + 4);
      *(undefined4 *)local_78 = *(undefined4 *)pdVar13;
      *(undefined2 *)(local_78 + 4) = uVar5;
      *(undefined2 *)(pdVar13 + 4) = uVar4;
      *(undefined4 *)pdVar13 = uVar3;
      if (2 < (int)uStack_70) {
        unaff_x22 = (dict *)(uVar8 + 1);
        do {
          local_138 = local_78;
          local_130 = (int)uVar8;
          FUN_008c5f04(&local_138,0,&DAT_002ce244);
          iVar17 = (int)unaff_x22;
          unaff_x22 = unaff_x22 + -1;
          uVar8 = (ulong)((int)uVar8 - 1);
          pdVar13 = local_78 + (ulong)(iVar17 - 2) * 6;
          uVar4 = *(undefined2 *)(local_78 + 4);
          uVar3 = *(undefined4 *)local_78;
          uVar5 = *(undefined2 *)(pdVar13 + 4);
          *(undefined4 *)local_78 = *(undefined4 *)pdVar13;
          *(undefined2 *)(local_78 + 4) = uVar5;
          *(undefined2 *)(pdVar13 + 4) = uVar4;
          *(undefined4 *)pdVar13 = uVar3;
        } while ((dict *)0x2 < unaff_x22);
      }
      if (1 < (int)uStack_70) {
        lVar11 = 0;
        lVar12 = 0;
        lVar16 = (uStack_70 & 0xffffffff) * 6;
        lVar15 = (uStack_70 & 0xffffffff) - 2;
        do {
          lVar16 = lVar16 + -6;
          lVar12 = lVar12 + 1;
          pdVar13 = local_78 + lVar16;
          pdVar14 = local_78 + lVar11;
          lVar11 = lVar11 + 6;
          uVar4 = *(undefined2 *)(pdVar13 + 4);
          uVar5 = *(undefined2 *)(pdVar14 + 4);
          uVar3 = *(undefined4 *)pdVar14;
          *(undefined4 *)pdVar14 = *(undefined4 *)pdVar13;
          *(undefined2 *)(pdVar14 + 4) = uVar4;
          *(undefined2 *)(pdVar13 + 4) = uVar5;
          *(undefined4 *)pdVar13 = uVar3;
          bVar1 = lVar12 < lVar15;
          lVar15 = lVar15 + -1;
        } while (bVar1);
      }
    }
    if ((uint)local_140 != 0) {
      lVar12 = (long)(int)(uint)local_140 * 6;
      pdVar13 = local_148;
      do {
        unaff_x22 = (dict *)((ulong)unaff_x22 & 0xffff000000000000 | (ulong)*(uint6 *)pdVar13);
                    /* try { // try from 008c3a64 to 008c3a73 has its CatchHandler @ 008c3fa8 */
        local_138 = param_1;
        FUN_008c41bc(&local_168,&local_138,unaff_x22);
        if (local_15b == '\0') {
                    /* try { // try from 008c3d40 to 008c3d63 has its CatchHandler @ 008c3f2c */
          lVar12 = FUN_008c441c(param_1,&local_168);
          (**(code **)**(undefined8 **)(lVar12 + 0x28))
                    (&local_170,*(undefined8 **)(lVar12 + 0x28),pdVar13);
          if (local_170 == 0) {
            *in_x8 = 0;
          }
          else {
            local_78 = (dict *)((long)&uStack_70 + 4);
            uStack_70 = 0;
                    /* try { // try from 008c3d78 to 008c3da3 has its CatchHandler @ 008c3ef8 */
            uVar9 = FUN_0108f990(0);
            FUN_01092bb8(&local_138,
                         "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/MessageBuilder/MessageBuilderFactory.cpp"
                         ,0x5200000069,&local_78,0,uVar9);
            FUN_0121c4d4(&local_78);
            pdVar14 = local_138;
            if (local_138 != (dict *)0x0) {
              local_78 = (dict *)0x0;
              uStack_70 = uStack_70 & 0xffffffff00000000;
              uStack_d8 = 3;
              local_e0 = &DAT_0029b1fb;
              uStack_98 = CONCAT44(uStack_d4,3);
              local_88 = (undefined *)0x0;
              uStack_80 = 0;
              local_a0 = &DAT_0029b1fb;
                    /* try { // try from 008c3de0 to 008c3e43 has its CatchHandler @ 008c3f08 */
              FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
              pdVar14 = pdVar14 + 0x40;
              uStack_a8 = uStack_70;
              local_b0 = local_78;
              FUN_0117db64(pdVar14,&local_b0);
              uStack_c8 = CONCAT44(uStack_7c,uStack_80);
              local_b8 = 0x39;
              local_c0 = "MessageBuilderFactory::createMessageBuilder found builder";
              local_d0 = local_88;
              FUN_0117d7a0(pdVar14,&local_c0,&local_d0);
              FUN_0117dc58(pdVar14,&local_e0);
              local_78 = (dict *)0x28d2f6;
              local_88 = &DAT_0029b1fb;
              uStack_70._0_4_ = 7;
              uStack_80 = 3;
                    /* try { // try from 008c3e6c to 008c3e7f has its CatchHandler @ 008c3ef0 */
              uVar9 = FUN_008bd14c(&local_138,&local_78,&local_88,pdVar13);
              if (local_15b != '\0') {
                    /* WARNING: Subroutine does not return */
                FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
              }
              local_78 = (dict *)0x2842d0;
              local_88 = &DAT_0029b1fb;
              uStack_70 = CONCAT44(uStack_70._4_4_,7);
              uStack_80 = 3;
                    /* try { // try from 008c3eb0 to 008c3eef has its CatchHandler @ 008c3ef4 */
              FUN_008c6f3c(uVar9,&local_78,&local_88,&local_168);
            }
            FUN_0109275c(&local_138);
            *in_x8 = local_170;
          }
          goto LAB_008c3c98;
        }
        pdVar13 = pdVar13 + 6;
        lVar12 = lVar12 + -6;
      } while (lVar12 != 0);
    }
    local_78 = (dict *)((long)&uStack_70 + 4);
    uStack_70 = 0;
                    /* try { // try from 008c3a94 to 008c3abf has its CatchHandler @ 008c3f38 */
    uVar9 = FUN_0108f990(0);
    FUN_01092c1c(&local_138,
                 "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/MessageBuilder/MessageBuilderFactory.cpp"
                 ,0x5900000069,&local_78,0,uVar9);
    FUN_0121c4d4(&local_78);
    pdVar13 = local_138;
    if (local_138 != (dict *)0x0) {
      local_78 = (dict *)0x0;
      uStack_70 = uStack_70 & 0xffffffff00000000;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_88 = (undefined *)0x0;
      uStack_80 = 0;
      local_a0 = &DAT_0029b1fb;
                    /* try { // try from 008c3afc to 008c3b5f has its CatchHandler @ 008c3f50 */
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      pdVar13 = pdVar13 + 0x40;
      uStack_a8 = uStack_70;
      local_b0 = local_78;
      FUN_0117db64(pdVar13,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x3c;
      local_c0 = "MessageBuilderFactory::createMessageBuilder no builder found";
      local_d0 = local_88;
      FUN_0117d7a0(pdVar13,&local_c0,&local_d0);
      FUN_0117dc58(pdVar13,&local_e0);
    }
    FUN_0109275c(&local_138);
                    /* try { // try from 008c3b68 to 008c3b6f has its CatchHandler @ 008c3f34 */
    pMVar10 = operator_new(0x20);
    local_138 = (dict *)((ulong)local_138 & 0xffff000000000000);
                    /* try { // try from 008c3b7c to 008c3b83 has its CatchHandler @ 008c3f30 */
    MessageBuilderBase::MessageBuilderBase(pMVar10,(version *)&local_138);
  }
  *in_x8 = (long)pMVar10;
  *(undefined ***)pMVar10 = &PTR_LAB_013c9ad0;
LAB_008c3c98:
  uVar7 = local_140._4_4_;
  lVar12 = (long)(int)local_140._4_4_;
  local_140 = (ulong)local_140._4_4_ << 0x20;
  if (uVar7 != 0) {
    memset(local_148,0,lVar12 * 6);
  }
  if (local_148 != (dict *)0x0) {
    operator_delete__(local_148);
  }
LAB_008c3cc4:
  if ((int)local_100 != 0) {
    iVar17 = (int)local_100;
    while( true ) {
      iVar17 = iVar17 + -1;
      iVar6 = (int)local_100 + -1;
      local_100 = CONCAT44(local_100._4_4_,iVar6);
                    /* try { // try from 008c3ce4 to 008c3ce7 has its CatchHandler @ 008c3ff0 */
      FUN_01096c14(local_108 + (long)iVar6 * 6);
      if (iVar17 == 0) break;
    }
  }
  if (local_100._4_4_ != 0) {
    memset(local_108,0,(long)local_100._4_4_ * 0x18);
  }
  if (local_108 != (int *)0x0) {
    operator_delete__(local_108);
  }
  return;
}

