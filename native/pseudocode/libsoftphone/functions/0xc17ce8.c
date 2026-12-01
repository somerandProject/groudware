// rea decompile_all
// name: FUN_00c17ce8
// address: 0xc17ce8
// body: available
// range: 0xc17ce8-0xc18ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc18360 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c17ce8(long param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined1 auStack_370 [16];
  void *local_360;
  undefined8 local_358;
  undefined1 auStack_350 [16];
  void *local_340;
  undefined8 local_338;
  undefined1 auStack_330 [16];
  void *local_320;
  undefined8 local_318;
  char *local_310;
  undefined8 uStack_308;
  void *local_300;
  undefined8 local_2f8;
  undefined1 auStack_2f0 [16];
  void *local_2e0;
  undefined8 local_2d8;
  byte local_2cc [4];
  long local_2c8;
  undefined8 local_2c0;
  void *local_2b8;
  undefined8 uStack_2b0;
  undefined8 auStack_2a8 [59];
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_b8 [16];
  void *local_a8;
  undefined8 local_a0;
  undefined1 auStack_98 [16];
  void *local_88;
  undefined8 local_80;
  int local_78 [2];
  char *local_70;
  undefined8 uStack_68;
  
  lVar6 = param_1 + 0xf0;
  FUN_0121c350(auStack_98,lVar6,0,0x7fffffff);
  lVar1 = param_1 + 0x100;
                    /* try { // try from 00c17d34 to 00c17d3f has its CatchHandler @ 00c18c50 */
  FUN_0078413c(&local_88,lVar1);
  uStack_308 = 10;
  local_310 = "alpha2.idx";
                    /* try { // try from 00c17d54 to 00c17d5f has its CatchHandler @ 00c18c40 */
  FUN_00963450(auStack_98,&local_310);
  local_2c8 = (long)&local_2c0 + 4;
  local_2c0 = (long *)((ulong)local_2c0._5_3_ << 0x28);
  FUN_0121c688(&local_2c8,auStack_98);
  uStack_2b0 = local_80;
  local_2b8 = local_88;
  local_88 = (void *)0x0;
  local_80 = 0;
  local_70 = (char *)((long)&uStack_68 + 4);
  uStack_68 = 0;
                    /* try { // try from 00c17da4 to 00c17daf has its CatchHandler @ 00c18c1c */
  FUN_010816cc(&local_2c8,&local_70,uStack_2b0 & 0xffffffff);
  local_310 = "";
  if (local_70 != (char *)0x0) {
    local_310 = local_70;
  }
  uStack_308 = CONCAT44(uStack_308._4_4_,(undefined4)uStack_68);
                    /* try { // try from 00c17dd0 to 00c17de3 has its CatchHandler @ 00c18c18 */
  FUN_01233ffc(local_78,&local_310,9,0);
  FUN_0121c4d4(&local_70);
  if ((int)uStack_2b0 != 0) {
    iVar3 = (int)uStack_2b0 + -1;
    uStack_2b0 = CONCAT44(uStack_2b0._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_2b8 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar5 = (long)(int)uStack_2b0;
      uStack_2b0._4_4_ = (int)(uStack_2b0 >> 0x20);
      uStack_2b0 = CONCAT44(uStack_2b0._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_2b8 + (lVar5 + -1) * 0x10));
    }
  }
  if (uStack_2b0._4_4_ != 0) {
    memset(local_2b8,0,(long)uStack_2b0._4_4_ << 4);
  }
  if (local_2b8 != (void *)0x0) {
    operator_delete__(local_2b8);
  }
  local_2b8 = (void *)0xffffffffffffffff;
  uStack_2b0 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_2c8);
  if ((int)local_80 != 0) {
    iVar3 = (int)local_80 + -1;
    local_80 = CONCAT44(local_80._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_88 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar5 = (long)(int)local_80;
      local_80._4_4_ = (int)(local_80 >> 0x20);
      local_80 = CONCAT44(local_80._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_88 + (lVar5 + -1) * 0x10));
    }
  }
  if (local_80._4_4_ != 0) {
    memset(local_88,0,(long)local_80._4_4_ << 4);
  }
  if (local_88 != (void *)0x0) {
    operator_delete__(local_88);
  }
  local_80 = 0x3fffffff7fffffff;
  local_88 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_98);
  if (local_78[0] < 0) {
                    /* try { // try from 00c18060 to 00c18063 has its CatchHandler @ 00c18bf4 */
    FUN_012339fc();
  }
  else {
    if (*(int *)(param_1 + 0x118) == 0) {
      bVar2 = true;
    }
    else {
      lVar5 = (long)*(int *)(param_1 + 0x118) * 0x38;
      puVar8 = (undefined8 *)(*(long *)(param_1 + 0x110) + 0x18);
      while( true ) {
        lVar5 = lVar5 + -0x38;
        local_2c8 = CONCAT44(local_2c8._4_4_,local_78[0]);
        local_310 = (char *)CONCAT62(local_310._2_6_,(short)*(undefined4 *)((long)puVar8 + -0x14));
                    /* try { // try from 00c17f18 to 00c17f27 has its CatchHandler @ 00c18c7c */
        iVar3 = FUN_01233dd8(&local_2c8,&local_310,2);
        if (iVar3 != 2) break;
        local_310 = (char *)CONCAT62(local_310._2_6_,(short)*(undefined4 *)(puVar8 + -3));
        local_2c8 = CONCAT44(local_2c8._4_4_,local_78[0]);
                    /* try { // try from 00c17f40 to 00c17f4f has its CatchHandler @ 00c18c78 */
        iVar3 = FUN_01233dd8(&local_2c8,&local_310,2);
        if (iVar3 != 2) break;
        local_310 = (char *)CONCAT62(local_310._2_6_,*(undefined2 *)(puVar8 + -2));
        local_2c8 = CONCAT44(local_2c8._4_4_,local_78[0]);
                    /* try { // try from 00c17f68 to 00c17f77 has its CatchHandler @ 00c18c74 */
        iVar3 = FUN_01233dd8(&local_2c8,&local_310,2);
        if (iVar3 != 2) break;
        iVar3 = *(int *)(puVar8 + 1);
        if (0xfe < iVar3) {
          iVar3 = 0xff;
        }
        local_2c8 = CONCAT44(local_2c8._4_4_,local_78[0]);
        local_70 = (char *)CONCAT71(local_70._1_7_,(char)iVar3);
                    /* try { // try from 00c17f98 to 00c17fa7 has its CatchHandler @ 00c18c70 */
        iVar3 = FUN_01233dd8(&local_2c8,&local_70,1);
        if (iVar3 != 1) break;
        local_2c8 = CONCAT44(local_2c8._4_4_,local_78[0]);
                    /* try { // try from 00c17fc0 to 00c17fc7 has its CatchHandler @ 00c18c6c */
        uVar4 = FUN_01233dd8(&local_2c8,*puVar8,(ulong)local_70 & 0xff);
        if (uVar4 != (byte)local_70) break;
        iVar3 = *(int *)(puVar8 + 3);
        if (0xfe < iVar3) {
          iVar3 = 0xff;
        }
        local_2c8 = CONCAT44(local_2c8._4_4_,local_78[0]);
        local_70 = (char *)CONCAT71(local_70._1_7_,(char)iVar3);
                    /* try { // try from 00c17fec to 00c17ffb has its CatchHandler @ 00c18c68 */
        iVar3 = FUN_01233dd8(&local_2c8,&local_70,1);
        if (iVar3 != 1) break;
        local_2c8 = CONCAT44(local_2c8._4_4_,local_78[0]);
                    /* try { // try from 00c18014 to 00c1801b has its CatchHandler @ 00c18c64 */
        uVar4 = FUN_01233dd8(&local_2c8,puVar8[2],(ulong)local_70 & 0xff);
        if (uVar4 != (byte)local_70) break;
        local_2c8 = CONCAT44(local_2c8._4_4_,local_78[0]);
                    /* try { // try from 00c18034 to 00c1803f has its CatchHandler @ 00c18c60 */
        iVar3 = FUN_01233dd8(&local_2c8,puVar8 + -1,8);
        bVar2 = iVar3 == 8;
        if ((!bVar2) || (lVar5 == 0)) goto LAB_00c18074;
        puVar8 = puVar8 + 7;
      }
      bVar2 = false;
    }
LAB_00c18074:
                    /* try { // try from 00c18078 to 00c1807b has its CatchHandler @ 00c18c14 */
    FUN_012339fc(local_78[0]);
    if (bVar2) {
      FUN_0121c350(auStack_b8,lVar6,0,0x7fffffff);
                    /* try { // try from 00c1809c to 00c180a7 has its CatchHandler @ 00c18be8 */
      FUN_0078413c(&local_a8,lVar1);
      uStack_308 = 0xb;
      local_310 = "direct2.idx";
                    /* try { // try from 00c180bc to 00c180c7 has its CatchHandler @ 00c18bd4 */
      FUN_00963450(auStack_b8,&local_310);
      local_2c8 = (long)&local_2c0 + 4;
      local_2c0 = (long *)((ulong)local_2c0 & 0xffffff0000000000);
      FUN_0121c688(&local_2c8,auStack_b8);
      uStack_2b0 = local_a0;
      local_2b8 = local_a8;
      local_a8 = (void *)0x0;
      local_a0 = 0;
      local_70 = (char *)((long)&uStack_68 + 4);
      uStack_68 = 0;
                    /* try { // try from 00c1810c to 00c18117 has its CatchHandler @ 00c18bb0 */
      FUN_010816cc(&local_2c8,&local_70,uStack_2b0 & 0xffffffff);
      local_310 = "";
      if (local_70 != (char *)0x0) {
        local_310 = local_70;
      }
      uStack_308 = CONCAT44(uStack_308._4_4_,(undefined4)uStack_68);
                    /* try { // try from 00c18130 to 00c18143 has its CatchHandler @ 00c18bac */
      FUN_01233ffc(local_78,&local_310,9,0);
      FUN_0121c4d4(&local_70);
      if ((int)uStack_2b0 != 0) {
        iVar3 = (int)uStack_2b0 + -1;
        uStack_2b0 = CONCAT44(uStack_2b0._4_4_,iVar3);
        FUN_0121c4d4((void *)((long)local_2b8 + (long)iVar3 * 0x10));
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          lVar5 = (long)(int)uStack_2b0;
          uStack_2b0._4_4_ = (int)(uStack_2b0 >> 0x20);
          uStack_2b0 = CONCAT44(uStack_2b0._4_4_,(int)(lVar5 + -1));
          FUN_0121c4d4((void *)((long)local_2b8 + (lVar5 + -1) * 0x10));
        }
      }
      if (uStack_2b0._4_4_ != 0) {
        memset(local_2b8,0,(long)uStack_2b0._4_4_ << 4);
      }
      if (local_2b8 != (void *)0x0) {
        operator_delete__(local_2b8);
      }
      uStack_2b0 = 0x3fffffff7fffffff;
      local_2b8 = (void *)0xffffffffffffffff;
      FUN_0121c4d4(&local_2c8);
      if ((int)local_a0 != 0) {
        iVar3 = (int)local_a0 + -1;
        local_a0 = CONCAT44(local_a0._4_4_,iVar3);
        FUN_0121c4d4((void *)((long)local_a8 + (long)iVar3 * 0x10));
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          lVar5 = (long)(int)local_a0;
          local_a0._4_4_ = (int)(local_a0 >> 0x20);
          local_a0 = CONCAT44(local_a0._4_4_,(int)(lVar5 + -1));
          FUN_0121c4d4((void *)((long)local_a8 + (lVar5 + -1) * 0x10));
        }
      }
      if (local_a0._4_4_ != 0) {
        memset(local_a8,0,(long)local_a0._4_4_ << 4);
      }
      if (local_a8 != (void *)0x0) {
        operator_delete__(local_a8);
      }
      local_a0 = 0x3fffffff7fffffff;
      local_a8 = (void *)0xffffffffffffffff;
      FUN_0121c4d4(auStack_b8);
      if (local_78[0] < 0) {
        bVar2 = true;
      }
      else {
        local_310 = (char *)CONCAT44(local_310._4_4_,local_78[0]);
        local_2c8._0_4_ = 0x43537467;
                    /* try { // try from 00c18254 to 00c1828b has its CatchHandler @ 00c18ba0 */
        iVar3 = FUN_01233dd8(&local_310,&local_2c8,4);
        if (iVar3 == 4) {
          local_2c8 = CONCAT44(local_2c8._4_4_,2);
          local_310 = (char *)CONCAT44(local_310._4_4_,local_78[0]);
          FUN_01233dd8(&local_310,&local_2c8,4);
        }
        local_2c8 = param_1 + 0x120;
        local_2c0 = *(long **)(param_1 + 0x120);
        uStack_c4 = 0;
        uStack_c0 = 0;
        uStack_c8 = 0;
        auStack_2a8[1] = 0;
        auStack_2a8[0] = 0;
        auStack_2a8[3] = 0;
        auStack_2a8[2] = 0;
        auStack_2a8[5] = 0;
        auStack_2a8[4] = 0;
        auStack_2a8[7] = 0;
        auStack_2a8[6] = 0;
        auStack_2a8[9] = 0;
        auStack_2a8[8] = 0;
        auStack_2a8[0xb] = 0;
        auStack_2a8[10] = 0;
        auStack_2a8[0xd] = 0;
        auStack_2a8[0xc] = 0;
        auStack_2a8[0xf] = 0;
        auStack_2a8[0xe] = 0;
        auStack_2a8[0x11] = 0;
        auStack_2a8[0x10] = 0;
        auStack_2a8[0x13] = 0;
        auStack_2a8[0x12] = 0;
        auStack_2a8[0x15] = 0;
        auStack_2a8[0x14] = 0;
        auStack_2a8[0x17] = 0;
        auStack_2a8[0x16] = 0;
        auStack_2a8[0x19] = 0;
        auStack_2a8[0x18] = 0;
        auStack_2a8[0x1b] = 0;
        auStack_2a8[0x1a] = 0;
        auStack_2a8[0x1d] = 0;
        auStack_2a8[0x1c] = 0;
        auStack_2a8[0x1f] = 0;
        auStack_2a8[0x1e] = 0;
        auStack_2a8[0x21] = 0;
        auStack_2a8[0x20] = 0;
        auStack_2a8[0x23] = 0;
        auStack_2a8[0x22] = 0;
        auStack_2a8[0x25] = 0;
        auStack_2a8[0x24] = 0;
        auStack_2a8[0x27] = 0;
        auStack_2a8[0x26] = 0;
        auStack_2a8[0x29] = 0;
        auStack_2a8[0x28] = 0;
        auStack_2a8[0x2b] = 0;
        auStack_2a8[0x2a] = 0;
        auStack_2a8[0x2d] = 0;
        auStack_2a8[0x2c] = 0;
        auStack_2a8[0x2f] = 0;
        auStack_2a8[0x2e] = 0;
        auStack_2a8[0x31] = 0;
        auStack_2a8[0x30] = 0;
        auStack_2a8[0x33] = 0;
        auStack_2a8[0x32] = 0;
        auStack_2a8[0x35] = 0;
        auStack_2a8[0x34] = 0;
        auStack_2a8[0x37] = 0;
        auStack_2a8[0x36] = 0;
        auStack_2a8[0x39] = 0;
        auStack_2a8[0x38] = 0;
        uStack_d0 = 0;
        local_cc = 0;
        auStack_2a8[0x3a] = 0;
        uStack_2b0 = 0;
        local_2b8 = (void *)0x1;
        bVar2 = false;
        if (local_2c0 != (long *)0x0) {
          plVar7 = local_2c0;
          if (*local_2c0 != 0) {
            lVar5 = 1;
            while( true ) {
              auStack_2a8[lVar5 + -1] = plVar7;
              plVar7 = (long *)*plVar7;
              if (*plVar7 == 0) break;
              lVar5 = lVar5 + 1;
              if (lVar5 == 0x3e) {
                local_2b8 = (void *)0x3e;
                local_310 = "Requested capacity too large";
                uStack_308 = CONCAT44(uStack_308._4_4_,0x1c);
                    /* try { // try from 00c1834c to 00c18363 has its CatchHandler @ 00c18c8c */
                    /* WARNING: Subroutine does not return */
                FUN_0107f68c(&local_310,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b)
                ;
              }
            }
            local_2b8 = (void *)(ulong)((int)lVar5 + 1);
          }
          local_2c0 = plVar7;
          do {
            plVar7 = local_2c0;
            local_70 = (char *)CONCAT62(local_70._2_6_,
                                        (short)*(undefined4 *)((long)local_2c0 + 0x2c));
            local_310 = (char *)CONCAT44(local_310._4_4_,local_78[0]);
                    /* try { // try from 00c1838c to 00c1839b has its CatchHandler @ 00c18c10 */
            iVar3 = FUN_01233dd8(&local_310,&local_70,2);
            if (iVar3 != 2) {
LAB_00c18484:
              bVar2 = true;
              goto LAB_00c1848c;
            }
            local_70 = (char *)CONCAT62(local_70._2_6_,(short)plVar7[5]);
            local_310 = (char *)CONCAT44(local_310._4_4_,local_78[0]);
                    /* try { // try from 00c183b4 to 00c183c3 has its CatchHandler @ 00c18c0c */
            iVar3 = FUN_01233dd8(&local_310,&local_70,2);
            if (iVar3 != 2) goto LAB_00c18484;
            local_70 = (char *)CONCAT62(local_70._2_6_,(short)plVar7[6]);
            local_310 = (char *)CONCAT44(local_310._4_4_,local_78[0]);
                    /* try { // try from 00c183dc to 00c183eb has its CatchHandler @ 00c18c08 */
            iVar3 = FUN_01233dd8(&local_310,&local_70,2);
            if (iVar3 != 2) goto LAB_00c18484;
            local_310 = (char *)CONCAT44(local_310._4_4_,local_78[0]);
            local_2cc[0] = (byte)local_2c0[4];
                    /* try { // try from 00c18408 to 00c18417 has its CatchHandler @ 00c18c04 */
            iVar3 = FUN_01233dd8(&local_310,local_2cc,1);
            if (iVar3 != 1) goto LAB_00c18484;
            local_310 = (char *)CONCAT44(local_310._4_4_,local_78[0]);
                    /* try { // try from 00c18434 to 00c1843b has its CatchHandler @ 00c18c00 */
            uVar4 = FUN_01233dd8(&local_310,local_2c0[3],local_2cc[0]);
            if (uVar4 != local_2cc[0]) goto LAB_00c18484;
            local_310 = (char *)CONCAT44(local_310._4_4_,local_78[0]);
                    /* try { // try from 00c18454 to 00c1845f has its CatchHandler @ 00c18bfc */
            iVar3 = FUN_01233dd8(&local_310,plVar7 + 7,8);
            if (iVar3 != 8) goto LAB_00c18484;
                    /* try { // try from 00c1846c to 00c18473 has its CatchHandler @ 00c18bf8 */
            local_2c0 = (long *)FUN_00c1cc74(local_2c8,&local_2b8,local_2c0);
          } while (local_2c0 != (long *)0x0);
          bVar2 = false;
        }
LAB_00c1848c:
        auStack_2a8[0x3a] = 0;
        auStack_2a8[0x39] = 0;
        uStack_c8 = 0;
        uStack_c4 = 0;
        uStack_d0 = 0;
        local_cc = 0;
        auStack_2a8[0x36] = 0;
        auStack_2a8[0x35] = 0;
        auStack_2a8[0x38] = 0;
        auStack_2a8[0x37] = 0;
        auStack_2a8[0x32] = 0;
        auStack_2a8[0x31] = 0;
        auStack_2a8[0x34] = 0;
        auStack_2a8[0x33] = 0;
        auStack_2a8[0x2e] = 0;
        auStack_2a8[0x2d] = 0;
        auStack_2a8[0x30] = 0;
        auStack_2a8[0x2f] = 0;
        auStack_2a8[0x2a] = 0;
        auStack_2a8[0x29] = 0;
        auStack_2a8[0x2c] = 0;
        auStack_2a8[0x2b] = 0;
        auStack_2a8[0x26] = 0;
        auStack_2a8[0x25] = 0;
        auStack_2a8[0x28] = 0;
        auStack_2a8[0x27] = 0;
        auStack_2a8[0x22] = 0;
        auStack_2a8[0x21] = 0;
        auStack_2a8[0x24] = 0;
        auStack_2a8[0x23] = 0;
        auStack_2a8[0x1e] = 0;
        auStack_2a8[0x1d] = 0;
        auStack_2a8[0x20] = 0;
        auStack_2a8[0x1f] = 0;
        auStack_2a8[0x1a] = 0;
        auStack_2a8[0x19] = 0;
        auStack_2a8[0x1c] = 0;
        auStack_2a8[0x1b] = 0;
        auStack_2a8[0x16] = 0;
        auStack_2a8[0x15] = 0;
        auStack_2a8[0x18] = 0;
        auStack_2a8[0x17] = 0;
        auStack_2a8[0x12] = 0;
        auStack_2a8[0x11] = 0;
        auStack_2a8[0x14] = 0;
        auStack_2a8[0x13] = 0;
        auStack_2a8[0xe] = 0;
        auStack_2a8[0xd] = 0;
        auStack_2a8[0x10] = 0;
        auStack_2a8[0xf] = 0;
        auStack_2a8[10] = 0;
        auStack_2a8[9] = 0;
        auStack_2a8[0xc] = 0;
        auStack_2a8[0xb] = 0;
        auStack_2a8[6] = 0;
        auStack_2a8[5] = 0;
        auStack_2a8[8] = 0;
        auStack_2a8[7] = 0;
        auStack_2a8[2] = 0;
        auStack_2a8[1] = 0;
        auStack_2a8[4] = 0;
        auStack_2a8[3] = 0;
        auStack_2a8[0] = 0;
        uStack_2b0 = 0;
      }
                    /* try { // try from 00c184d0 to 00c184d3 has its CatchHandler @ 00c18ba8 */
      FUN_012339fc(local_78[0]);
      if (!bVar2) {
        FUN_0121c350(auStack_2f0,lVar6,0,0x7fffffff);
                    /* try { // try from 00c1851c to 00c18527 has its CatchHandler @ 00c18b94 */
        FUN_0078413c(&local_2e0,lVar1);
        uStack_308 = 10;
        local_310 = "alpha2.idx";
                    /* try { // try from 00c18530 to 00c1853b has its CatchHandler @ 00c18b80 */
        FUN_00963450(auStack_2f0,&local_310);
        local_2c8 = (long)&local_2c0 + 4;
        local_2c0 = (long *)((ulong)local_2c0 & 0xffffff0000000000);
        FUN_0121c688(&local_2c8,auStack_2f0);
        uStack_2b0 = local_2d8;
        local_2b8 = local_2e0;
        local_2e0 = (void *)0x0;
        local_2d8 = 0;
                    /* try { // try from 00c18570 to 00c18587 has its CatchHandler @ 00c18b64 */
        FUN_0121c350(auStack_330,lVar6,0,0x7fffffff);
                    /* try { // try from 00c1858c to 00c18597 has its CatchHandler @ 00c18b54 */
        FUN_0078413c(&local_320,lVar1);
        uStack_68 = 9;
        local_70 = "alpha.idx";
                    /* try { // try from 00c185a8 to 00c185b3 has its CatchHandler @ 00c18b44 */
        FUN_00963450(auStack_330,&local_70);
        local_310 = (char *)((long)&uStack_308 + 4);
        uStack_308 = uStack_308 & 0xffffff0000000000;
        FUN_0121c688(&local_310,auStack_330);
        local_2f8 = local_318;
        local_300 = local_320;
        local_320 = (void *)0x0;
        local_318 = 0;
                    /* try { // try from 00c185e8 to 00c185f7 has its CatchHandler @ 00c18b2c */
        FUN_00966fec(&local_2c8,&local_310,1);
        if ((int)local_2f8 != 0) {
          iVar3 = (int)local_2f8 + -1;
          local_2f8 = CONCAT44(local_2f8._4_4_,iVar3);
          FUN_0121c4d4((void *)((long)local_300 + (long)iVar3 * 0x10));
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            lVar5 = (long)(int)local_2f8;
            local_2f8._4_4_ = (int)((ulong)local_2f8 >> 0x20);
            local_2f8 = CONCAT44(local_2f8._4_4_,(int)(lVar5 + -1));
            FUN_0121c4d4((void *)((long)local_300 + (lVar5 + -1) * 0x10));
          }
        }
        if (local_2f8._4_4_ != 0) {
          memset(local_300,0,(long)local_2f8._4_4_ << 4);
        }
        if (local_300 != (void *)0x0) {
          operator_delete__(local_300);
        }
        local_2f8 = 0x3fffffff7fffffff;
        local_300 = (void *)0xffffffffffffffff;
        FUN_0121c4d4(&local_310);
        if ((int)local_318 != 0) {
          iVar3 = (int)local_318 + -1;
          local_318 = CONCAT44(local_318._4_4_,iVar3);
          FUN_0121c4d4((void *)((long)local_320 + (long)iVar3 * 0x10));
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            lVar5 = (long)(int)local_318;
            local_318._4_4_ = (int)((ulong)local_318 >> 0x20);
            local_318 = CONCAT44(local_318._4_4_,(int)(lVar5 + -1));
            FUN_0121c4d4((void *)((long)local_320 + (lVar5 + -1) * 0x10));
          }
        }
        if (local_318._4_4_ != 0) {
          memset(local_320,0,(long)local_318._4_4_ << 4);
        }
        if (local_320 != (void *)0x0) {
          operator_delete__(local_320);
        }
        local_318 = 0x3fffffff7fffffff;
        local_320 = (void *)0xffffffffffffffff;
        FUN_0121c4d4(auStack_330);
        if ((int)uStack_2b0 != 0) {
          iVar3 = (int)uStack_2b0 + -1;
          uStack_2b0 = CONCAT44(uStack_2b0._4_4_,iVar3);
          FUN_0121c4d4((void *)((long)local_2b8 + (long)iVar3 * 0x10));
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            lVar5 = (long)(int)uStack_2b0;
            uStack_2b0._4_4_ = (int)(uStack_2b0 >> 0x20);
            uStack_2b0 = CONCAT44(uStack_2b0._4_4_,(int)(lVar5 + -1));
            FUN_0121c4d4((void *)((long)local_2b8 + (lVar5 + -1) * 0x10));
          }
        }
        if (uStack_2b0._4_4_ != 0) {
          memset(local_2b8,0,(long)uStack_2b0._4_4_ << 4);
        }
        if (local_2b8 != (void *)0x0) {
          operator_delete__(local_2b8);
        }
        uStack_2b0 = 0x3fffffff7fffffff;
        local_2b8 = (void *)0xffffffffffffffff;
        FUN_0121c4d4(&local_2c8);
        if ((int)local_2d8 != 0) {
          iVar3 = (int)local_2d8 + -1;
          local_2d8 = CONCAT44(local_2d8._4_4_,iVar3);
          FUN_0121c4d4((void *)((long)local_2e0 + (long)iVar3 * 0x10));
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            lVar5 = (long)(int)local_2d8;
            local_2d8._4_4_ = (int)((ulong)local_2d8 >> 0x20);
            local_2d8 = CONCAT44(local_2d8._4_4_,(int)(lVar5 + -1));
            FUN_0121c4d4((void *)((long)local_2e0 + (lVar5 + -1) * 0x10));
          }
        }
        if (local_2d8._4_4_ != 0) {
          memset(local_2e0,0,(long)local_2d8._4_4_ << 4);
        }
        if (local_2e0 != (void *)0x0) {
          operator_delete__(local_2e0);
        }
        local_2d8 = 0x3fffffff7fffffff;
        local_2e0 = (void *)0xffffffffffffffff;
        FUN_0121c4d4(auStack_2f0);
        FUN_0121c350(auStack_350,lVar6,0,0x7fffffff);
                    /* try { // try from 00c187f4 to 00c187ff has its CatchHandler @ 00c18b20 */
        FUN_0078413c(&local_340,lVar1);
        uStack_308 = 0xb;
        local_310 = "direct2.idx";
                    /* try { // try from 00c18808 to 00c18813 has its CatchHandler @ 00c18b0c */
        FUN_00963450(auStack_350,&local_310);
        local_2c8 = (long)&local_2c0 + 4;
        local_2c0 = (long *)((ulong)local_2c0 & 0xffffff0000000000);
        FUN_0121c688(&local_2c8,auStack_350);
        uStack_2b0 = local_338;
        local_2b8 = local_340;
        local_340 = (void *)0x0;
        local_338 = 0;
                    /* try { // try from 00c18848 to 00c1885f has its CatchHandler @ 00c18af0 */
        FUN_0121c350(auStack_370,lVar6,0,0x7fffffff);
                    /* try { // try from 00c18864 to 00c1886f has its CatchHandler @ 00c18ae0 */
        FUN_0078413c(&local_360,lVar1);
        uStack_68 = 10;
        local_70 = "direct.idx";
                    /* try { // try from 00c18880 to 00c1888b has its CatchHandler @ 00c18ad0 */
        FUN_00963450(auStack_370,&local_70);
        local_310 = (char *)((long)&uStack_308 + 4);
        uStack_308 = uStack_308 & 0xffffff0000000000;
        FUN_0121c688(&local_310,auStack_370);
        local_2f8 = local_358;
        local_300 = local_360;
        local_360 = (void *)0x0;
        local_358 = 0;
                    /* try { // try from 00c188c0 to 00c188cf has its CatchHandler @ 00c18ab8 */
        FUN_00966fec(&local_2c8,&local_310,1);
        if ((int)local_2f8 != 0) {
          iVar3 = (int)local_2f8 + -1;
          local_2f8 = CONCAT44(local_2f8._4_4_,iVar3);
          FUN_0121c4d4((void *)((long)local_300 + (long)iVar3 * 0x10));
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            lVar6 = (long)(int)local_2f8;
            local_2f8._4_4_ = (int)((ulong)local_2f8 >> 0x20);
            local_2f8 = CONCAT44(local_2f8._4_4_,(int)(lVar6 + -1));
            FUN_0121c4d4((void *)((long)local_300 + (lVar6 + -1) * 0x10));
          }
        }
        if (local_2f8._4_4_ != 0) {
          memset(local_300,0,(long)local_2f8._4_4_ << 4);
        }
        if (local_300 != (void *)0x0) {
          operator_delete__(local_300);
        }
        local_2f8 = 0x3fffffff7fffffff;
        local_300 = (void *)0xffffffffffffffff;
        FUN_0121c4d4(&local_310);
        if ((int)local_358 != 0) {
          iVar3 = (int)local_358 + -1;
          local_358 = CONCAT44(local_358._4_4_,iVar3);
          FUN_0121c4d4((void *)((long)local_360 + (long)iVar3 * 0x10));
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            lVar6 = (long)(int)local_358;
            local_358._4_4_ = (int)((ulong)local_358 >> 0x20);
            local_358 = CONCAT44(local_358._4_4_,(int)(lVar6 + -1));
            FUN_0121c4d4((void *)((long)local_360 + (lVar6 + -1) * 0x10));
          }
        }
        if (local_358._4_4_ != 0) {
          memset(local_360,0,(long)local_358._4_4_ << 4);
        }
        if (local_360 != (void *)0x0) {
          operator_delete__(local_360);
        }
        local_358 = 0x3fffffff7fffffff;
        local_360 = (void *)0xffffffffffffffff;
        FUN_0121c4d4(auStack_370);
        if ((int)uStack_2b0 != 0) {
          iVar3 = (int)uStack_2b0 + -1;
          uStack_2b0 = CONCAT44(uStack_2b0._4_4_,iVar3);
          FUN_0121c4d4((void *)((long)local_2b8 + (long)iVar3 * 0x10));
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            lVar6 = (long)(int)uStack_2b0;
            uStack_2b0._4_4_ = (int)(uStack_2b0 >> 0x20);
            uStack_2b0 = CONCAT44(uStack_2b0._4_4_,(int)(lVar6 + -1));
            FUN_0121c4d4((void *)((long)local_2b8 + (lVar6 + -1) * 0x10));
          }
        }
        if (uStack_2b0._4_4_ != 0) {
          memset(local_2b8,0,(long)uStack_2b0._4_4_ << 4);
        }
        if (local_2b8 != (void *)0x0) {
          operator_delete__(local_2b8);
        }
        uStack_2b0 = 0x3fffffff7fffffff;
        local_2b8 = (void *)0xffffffffffffffff;
        FUN_0121c4d4(&local_2c8);
        if ((int)local_338 != 0) {
          iVar3 = (int)local_338 + -1;
          local_338 = CONCAT44(local_338._4_4_,iVar3);
          FUN_0121c4d4((void *)((long)local_340 + (long)iVar3 * 0x10));
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            lVar6 = (long)(int)local_338;
            local_338._4_4_ = (int)((ulong)local_338 >> 0x20);
            local_338 = CONCAT44(local_338._4_4_,(int)(lVar6 + -1));
            FUN_0121c4d4((void *)((long)local_340 + (lVar6 + -1) * 0x10));
          }
        }
        if (local_338._4_4_ != 0) {
          memset(local_340,0,(long)local_338._4_4_ << 4);
        }
        if (local_340 != (void *)0x0) {
          operator_delete__(local_340);
        }
        local_338 = 0x3fffffff7fffffff;
        local_340 = (void *)0xffffffffffffffff;
        FUN_0121c4d4(auStack_350);
        return 1;
      }
    }
  }
  return 0;
}

