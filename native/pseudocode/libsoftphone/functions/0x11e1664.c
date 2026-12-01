// rea decompile_all
// name: FUN_011e1664
// address: 0x11e1664
// body: available
// range: 0x11e1664-0x11e21f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x011e2164) */
/* WARNING: Type propagation algorithm not settling */

bool FUN_011e1664(int ****param_1,int ****param_2)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  int ****ppppiVar9;
  int ****local_290;
  int local_288;
  int ****local_280;
  int local_278;
  undefined1 auStack_270 [8];
  undefined1 *local_268;
  int ***local_260;
  int ****local_258;
  int ****local_250;
  int local_248;
  int ****local_240;
  int local_238;
  undefined1 auStack_230 [8];
  undefined1 *local_228;
  int ****local_220;
  int local_218;
  int local_138 [2];
  int ****local_130;
  int local_128 [2];
  int ****local_120;
  int ****local_118;
  int local_110;
  int ****local_108;
  int local_100;
  int ****local_f8;
  int local_f0;
  int ****local_e8;
  int local_e0;
  int ****local_d8;
  int local_d0;
  int ***local_c8;
  int ****local_c0;
  int local_b8 [2];
  int ****local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  int ***local_98;
  int ****local_90;
  int ****local_88;
  int ****local_80;
  int ****local_78;
  int local_70;
  
  ppppiVar9 = (int ****)param_2[1];
  iVar6 = *(int *)param_2;
  if (ppppiVar9 == param_2) {
    iVar6 = 1;
  }
  local_220 = ppppiVar9;
  local_218 = iVar6;
  iVar5 = FUN_0109c3a4(&local_220);
  if ((iVar6 - iVar5 < 2) && (*(int *)((long)ppppiVar9 + (long)(iVar6 + -1) * 4) == 0)) {
    return true;
  }
  local_220 = (int ****)param_1[1];
  local_90 = &local_98;
  local_218 = *(int *)param_1;
  if (local_220 == param_1) {
    local_218 = 1;
  }
                    /* try { // try from 011e16e4 to 011e16f3 has its CatchHandler @ 011e2228 */
  FUN_0109becc(&local_98,&local_220,0);
  ppppiVar9 = (int ****)param_1[1];
  iVar6 = *(int *)param_1;
  local_a8 = 0;
  uStack_a0 = 0;
  if (ppppiVar9 == param_1) {
    iVar6 = 1;
  }
  local_220 = ppppiVar9;
  local_218 = iVar6;
  iVar5 = FUN_0109c3a4(&local_220);
  if ((1 < iVar6 - iVar5) || (6 < *(uint *)((long)ppppiVar9 + (long)(iVar6 + -1) * 4))) {
    local_220 = local_90;
    local_218 = (int)local_98;
    if (local_90 == &local_98) {
      local_218 = 1;
    }
    FUN_0109d024(&local_78,&local_220,3);
    lVar1 = 0;
    if (local_90 != &local_98) {
      lVar1 = (long)(int)local_98 + -1;
    }
    if ((*(uint *)((long)local_90 + lVar1 * 4) & 3) == 0) {
      local_220 = (int ****)param_2[1];
      local_80 = (int ****)&local_88;
      local_218 = *(int *)param_2;
      if (local_220 == param_2) {
        local_218 = 1;
      }
                    /* try { // try from 011e1898 to 011e18a7 has its CatchHandler @ 011e221c */
      FUN_0109becc(&local_88,&local_220,0);
      local_220 = local_90;
      local_218 = (int)local_98;
      if (local_90 == &local_98) {
        local_218 = 1;
      }
      FUN_0109ca04(&local_78,&local_220,2);
      local_220 = local_90;
      iVar6 = (int)local_98;
      if (local_90 == &local_98) {
        iVar6 = 1;
      }
      local_218 = iVar6;
      iVar5 = FUN_0109c3a4(&local_220);
      local_220 = local_90;
      local_218 = (int)local_98;
      if (local_90 == &local_98) {
        local_218 = 1;
      }
                    /* try { // try from 011e1918 to 011e19a7 has its CatchHandler @ 011e2230 */
      FUN_0109becc(&local_98,&local_220,(iVar6 - iVar5) * 0x20 + 0x20);
      local_220 = local_90;
      local_218 = (int)local_98;
      if (local_90 == &local_98) {
        local_218 = 1;
      }
      FUN_0109ceec(&local_78,&local_220,1);
      local_220 = local_90;
      if (local_90 == &local_98) {
        local_98._0_4_ = 1;
      }
      local_218 = (int)local_98;
      FUN_011b2720(param_1,param_2,&local_220);
      local_220 = (int ****)param_2[1];
      local_218 = *(int *)param_2;
      if (local_220 == param_2) {
        local_218 = 1;
      }
      uVar7 = FUN_0109becc(&local_98,&local_220,0);
      ppppiVar9 = (int ****)FUN_011e22a8(param_1,uVar7);
      local_220 = (int ****)ppppiVar9[1];
      local_218 = *(int *)ppppiVar9;
      if (local_220 == ppppiVar9) {
        local_218 = 1;
      }
      local_70 = (int)local_88;
      if ((int *****)local_80 == &local_88) {
        local_70 = 1;
      }
      local_78 = local_80;
      cVar4 = FUN_0109c854(&local_220,&local_78);
      bVar3 = cVar4 == '\0';
      FUN_0109c34c(&local_88);
      goto LAB_011e21c0;
    }
  }
  ppppiVar9 = (int ****)param_1[1];
  iVar6 = *(int *)param_1;
  if (ppppiVar9 == param_1) {
    iVar6 = 1;
  }
  local_220 = ppppiVar9;
  local_218 = iVar6;
  iVar5 = FUN_0109c3a4(&local_220);
  if ((1 < iVar6 - iVar5) || (0xc < *(uint *)((long)ppppiVar9 + (long)(iVar6 + -1) * 4))) {
    local_220 = local_90;
    local_218 = (int)local_98;
    if (local_90 == &local_98) {
      local_218 = 1;
    }
    FUN_0109d024(&local_78,&local_220,2);
    local_218 = (int)local_98;
    if (local_90 == &local_98) {
      local_218 = 1;
    }
    if ((*(uint *)((long)local_90 + (long)(local_218 + -1) * 4) & 7) == 0) {
      local_220 = local_90;
      FUN_0109ca04(&local_78,&local_220,3);
      local_220 = (int ****)param_2[1];
      local_b0 = (int ****)local_b8;
      local_218 = *(int *)param_2;
      if (local_220 == param_2) {
        local_218 = 1;
      }
                    /* try { // try from 011e1a3c to 011e1a4b has its CatchHandler @ 011e2210 */
      FUN_0109becc(local_b8,&local_220,0);
      local_220 = (int ****)param_2[1];
      local_218 = *(int *)param_2;
      if (local_220 == param_2) {
        local_218 = 1;
      }
                    /* try { // try from 011e1a6c to 011e1a7b has its CatchHandler @ 011e220c */
      local_c0 = &local_c8;
      FUN_0109becc(&local_c8,&local_220,0);
      local_d8 = local_c0;
      local_d0 = (int)local_c8;
      if (local_c0 == &local_c8) {
        local_d0 = 1;
      }
                    /* try { // try from 011e1a94 to 011e1c33 has its CatchHandler @ 011e223c */
      FUN_011e11e4(param_1,&local_c8,&local_d8);
      local_220 = local_90;
      if (local_90 == &local_98) {
        local_98._0_4_ = 1;
      }
      local_218 = (int)local_98;
      FUN_011b2720(param_1,&local_c8,&local_220);
      local_e8 = local_c0;
      local_e0 = (int)local_c8;
      if (local_c0 == &local_c8) {
        local_e0 = 1;
      }
      FUN_011b40a0(param_1,param_2,&local_e8);
      local_f8 = (int ****)param_2[1];
      local_f0 = *(int *)param_2;
      if (local_f8 == param_2) {
        local_f0 = 1;
      }
      FUN_011b40a0(param_1,&local_c8,&local_f8);
      local_108 = local_c0;
      local_100 = (int)local_c8;
      if (local_c0 == &local_c8) {
        local_100 = 1;
      }
      FUN_011e11e4(param_1,&local_c8,&local_108);
      ppppiVar9 = local_c0;
      local_220 = local_c0;
      iVar6 = (int)local_c8;
      if (local_c0 == &local_c8) {
        iVar6 = 1;
      }
      local_218 = iVar6;
      iVar5 = FUN_0109c3a4(&local_220);
      if ((iVar6 - iVar5 < 2) && (*(int *)((long)ppppiVar9 + (long)(iVar6 + -1) * 4) == 0)) {
        local_88 = (int ****)param_1[1];
        iVar6 = *(int *)param_1;
        if (local_88 == param_1) {
          iVar6 = 1;
        }
        local_80 = (int ****)CONCAT44(local_80._4_4_,iVar6);
        FUN_0109cd1c(&local_c8,&local_88);
      }
      local_220 = local_c0;
      local_218 = (int)local_c8;
      if (local_c0 == &local_c8) {
        local_218 = 1;
      }
      FUN_0109d024(&local_78,&local_220,1);
      local_118 = local_c0;
      if (local_c0 == &local_c8) {
        local_c8._0_4_ = 1;
      }
      local_110 = (int)local_c8;
      FUN_011b40a0(param_1,param_2,&local_118);
      local_220 = (int ****)param_2[1];
      local_218 = *(int *)param_2;
      if (local_220 == param_2) {
        local_218 = 1;
      }
      uVar7 = FUN_0109becc(&local_98,&local_220,0);
      ppppiVar9 = (int ****)FUN_011e22a8(param_1,uVar7);
      local_220 = (int ****)ppppiVar9[1];
      local_218 = *(int *)ppppiVar9;
      if (local_220 == ppppiVar9) {
        local_218 = 1;
      }
      if (local_b0 == (int ****)local_b8) {
        local_b8[0] = 1;
      }
      local_78 = local_b0;
      local_70 = local_b8[0];
      cVar4 = FUN_0109c854(&local_220,&local_78);
      bVar3 = cVar4 == '\0';
      FUN_0109c34c(&local_c8);
      FUN_0109c34c(local_b8);
      goto LAB_011e21c0;
    }
  }
  ppppiVar9 = (int ****)param_1[1];
  iVar6 = *(int *)param_1;
  if (ppppiVar9 == param_1) {
    iVar6 = 1;
  }
  local_220 = ppppiVar9;
  local_218 = iVar6;
  iVar5 = FUN_0109c3a4(&local_220);
  if ((1 < iVar6 - iVar5) || (8 < *(uint *)((long)ppppiVar9 + (long)(iVar6 + -1) * 4))) {
    ppppiVar9 = (int ****)param_1[1];
    iVar6 = *(int *)param_1;
    if (ppppiVar9 == param_1) {
      iVar6 = 1;
    }
    local_220 = ppppiVar9;
    local_218 = iVar6;
    iVar5 = FUN_0109c3a4(&local_220);
    if (iVar6 - iVar5 < 2) {
      bVar3 = *(uint *)((long)ppppiVar9 + (long)(iVar6 + -1) * 4) < 0xd;
    }
    else {
      bVar3 = false;
    }
    local_220 = local_90;
    iVar6 = (int)local_98;
    if (local_90 == &local_98) {
      iVar6 = 1;
    }
    local_218 = iVar6;
    iVar5 = FUN_0109c3a4(&local_220);
    local_220 = local_90;
    local_218 = (int)local_98;
    if (local_90 == &local_98) {
      local_218 = 1;
    }
                    /* try { // try from 011e1cf0 to 011e1cfb has its CatchHandler @ 011e2220 */
    FUN_0109becc(&local_98,&local_220,(iVar6 - iVar5) * 0x20 + 0x20);
    uVar8 = 4;
    if (bVar3) {
      uVar8 = 2;
    }
    local_218 = (int)local_98;
    if (local_90 == &local_98) {
      local_218 = 1;
    }
    local_220 = local_90;
    FUN_0109ceec(&local_78,&local_220,uVar8);
    lVar1 = 0;
    if (local_90 != &local_98) {
      lVar1 = (long)(int)local_98 + -1;
    }
    if ((*(uint *)((long)local_90 + lVar1 * 4) & 7) == 0) {
      local_220 = (int ****)param_1[1];
      local_218 = *(int *)param_1;
      if (local_220 == param_1) {
        local_218 = 1;
      }
                    /* try { // try from 011e1d70 to 011e1d7f has its CatchHandler @ 011e2204 */
      local_b0 = (int ****)local_b8;
      FUN_0109becc(local_b8,&local_220,0);
      local_220 = local_b0;
      iVar6 = local_b8[0];
      if (local_b0 == (int ****)local_b8) {
        iVar6 = 1;
      }
      local_218 = iVar6;
      iVar5 = FUN_0109c3a4(&local_220);
      local_220 = local_b0;
      local_218 = local_b8[0];
      if (local_b0 == (int ****)local_b8) {
        local_218 = 1;
      }
                    /* try { // try from 011e1dc4 to 011e1dcf has its CatchHandler @ 011e21fc */
      FUN_0109becc(local_b8,&local_220,(iVar6 - iVar5) * 0x20 + 0x20);
      local_220 = local_b0;
      local_218 = local_b8[0];
      if (local_b0 == (int ****)local_b8) {
        local_218 = 1;
      }
      FUN_0109ceec(&local_78,&local_220,1);
      local_220 = local_b0;
      local_218 = local_b8[0];
      if (local_b0 == (int ****)local_b8) {
        local_218 = 1;
      }
      FUN_0109ca04(&local_78,&local_220,1);
      local_c0 = &local_c8;
                    /* try { // try from 011e1e2c to 011e1e3b has its CatchHandler @ 011e21f8 */
      FUN_0109c290(&local_c8,2,0);
      local_220 = (int ****)param_1[1];
      local_218 = *(int *)param_1;
      if (local_220 == param_1) {
        local_218 = 1;
      }
                    /* try { // try from 011e1e54 to 011e1e5f has its CatchHandler @ 011e21f4 */
      FUN_0109e590(&local_c8,&local_220);
                    /* try { // try from 011e1e70 to 011e1e77 has its CatchHandler @ 011e2218 */
      local_130 = (int ****)local_138;
      local_120 = (int ****)local_128;
      FUN_012023a8(&local_220);
      local_78 = local_90;
      local_70 = (int)local_98;
      if (local_90 == &local_98) {
        local_70 = 1;
      }
      FUN_0109d024(&local_88,&local_78,1);
      do {
        do {
          local_228 = auStack_230;
          local_70 = (int)local_98;
          if (local_90 == &local_98) {
            local_70 = 1;
          }
          local_78 = local_90;
                    /* try { // try from 011e1f18 to 011e1f27 has its CatchHandler @ 011e225c */
          FUN_0109becc(auStack_230,&local_78,0);
                    /* try { // try from 011e1f28 to 011e1f37 has its CatchHandler @ 011e2258 */
          FUN_011e2360(&local_220,local_128,auStack_230);
          FUN_0109c34c(auStack_230);
          local_78 = local_120;
          iVar6 = local_128[0];
          if (local_120 == (int ****)local_128) {
            iVar6 = 1;
          }
          local_70 = iVar6;
          iVar5 = FUN_0109c3a4(&local_78);
          local_78 = local_120;
          local_70 = local_128[0];
          if (local_120 == (int ****)local_128) {
            local_70 = 1;
          }
                    /* try { // try from 011e1f84 to 011e203b has its CatchHandler @ 011e226c */
          FUN_0109becc(local_128,&local_78,(iVar6 - iVar5) * 0x20 + 0x20);
          local_78 = local_120;
          local_70 = local_128[0];
          if (local_120 == (int ****)local_128) {
            local_70 = 1;
          }
          FUN_0109ceec(&local_88,&local_78,1);
          local_78 = (int ****)param_2[1];
          local_70 = *(int *)param_2;
          if (local_78 == param_2) {
            local_70 = 1;
          }
          FUN_0109becc(local_138,&local_78,0);
          local_240 = local_b0;
          local_238 = local_b8[0];
          if (local_b0 == (int ****)local_b8) {
            local_238 = 1;
          }
          FUN_011e2760(param_1,local_128,local_138,&local_240);
          local_250 = local_c0;
          local_248 = (int)local_c8;
          if (local_c0 == &local_c8) {
            local_248 = 1;
          }
          FUN_011b40a0(param_1,local_128,&local_250);
          local_78 = local_120;
          local_70 = local_128[0];
          if (local_120 == (int ****)local_128) {
            local_70 = 1;
          }
                    /* try { // try from 011e2058 to 011e2067 has its CatchHandler @ 011e2248 */
          local_268 = auStack_270;
          FUN_0109becc(auStack_270,&local_78,0);
          local_78 = local_120;
          local_70 = local_128[0];
          if (local_120 == (int ****)local_128) {
            local_70 = 1;
          }
                    /* try { // try from 011e2080 to 011e208f has its CatchHandler @ 011e2244 */
          FUN_011b40a0(param_1,auStack_270,&local_78);
          local_258 = &local_260;
          FUN_0109c0bc(&local_260,auStack_270);
          local_88 = (int ****)param_2[1];
          iVar6 = *(int *)param_2;
          local_70 = local_260._0_4_;
          if (local_258 == &local_260) {
            local_70 = 1;
          }
          local_78 = local_258;
          if (local_88 == param_2) {
            iVar6 = 1;
          }
          local_80 = (int ****)CONCAT44(local_80._4_4_,iVar6);
          cVar4 = FUN_0109c854(&local_78,&local_88);
          FUN_0109c34c(&local_260);
          FUN_0109c34c(auStack_270);
          ppppiVar9 = local_130;
          if (cVar4 == '\0') {
            local_78 = local_120;
            if (local_120 == (int ****)local_128) {
              local_128[0] = 1;
            }
                    /* try { // try from 011e2184 to 011e2193 has its CatchHandler @ 011e2218 */
            local_70 = local_128[0];
            FUN_0109becc(param_2,&local_78,0);
            goto LAB_011e2194;
          }
          local_78 = local_130;
          iVar6 = local_138[0];
          if (local_130 == (int ****)local_138) {
            iVar6 = 1;
          }
          local_70 = iVar6;
          iVar5 = FUN_0109c3a4(&local_78);
        } while (((iVar6 - iVar5 < 2) &&
                 (uVar2 = *(uint *)((long)ppppiVar9 + (long)(iVar6 + -1) * 4), uVar2 != 2)) &&
                (uVar2 < 2));
        local_278 = local_138[0];
        if (local_130 == (int ****)local_138) {
          local_278 = 1;
        }
        local_280 = local_130;
        local_290 = local_90;
        local_288 = (int)local_98;
        if (local_90 == &local_98) {
          local_288 = 1;
        }
        iVar6 = FUN_0109c854(&local_280,&local_290);
      } while (0xffffff < iVar6 * 0x1000000);
LAB_011e2194:
      FUN_0109c34c(local_138);
      FUN_0109c34c(local_128);
      FUN_0109c34c(&local_c8);
      FUN_0109c34c(local_b8);
      if (cVar4 == '\0') {
        bVar3 = true;
        goto LAB_011e21c0;
      }
    }
  }
  bVar3 = false;
LAB_011e21c0:
  FUN_0109c34c(&local_98);
  return bVar3;
}

