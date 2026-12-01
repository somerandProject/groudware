// rea decompile_all
// name: FUN_00bcd7e0
// address: 0xbcd7e0
// body: available
// range: 0xbcd7e0-0xbce073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00bcd7e0(long param_1,undefined4 param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  int *piVar7;
  undefined8 uVar8;
  long *plVar9;
  uint uVar10;
  void *pvVar11;
  undefined4 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  char *local_1f8;
  undefined4 local_1f0;
  undefined4 *local_1e8;
  uint local_1e0;
  undefined4 *local_1c8 [2];
  long *local_1b8;
  void *local_1b0;
  undefined8 local_1a8;
  char *local_1a0;
  long *local_198;
  undefined4 local_190;
  undefined4 uStack_18c;
  uint local_188;
  undefined1 auStack_178 [16];
  void *local_168;
  undefined8 local_160;
  undefined1 auStack_158 [16];
  void *local_148;
  undefined8 local_140;
  undefined4 *local_138;
  void *local_130;
  undefined4 local_128 [2];
  undefined8 *local_120;
  undefined8 local_118;
  void *local_110;
  undefined8 uStack_108;
  void *local_100;
  int local_f8;
  int iStack_f4;
  undefined7 uStack_f0;
  undefined8 uStack_e9;
  char local_e1;
  undefined7 local_e0;
  undefined1 uStack_d9;
  undefined7 uStack_d8;
  char local_d1;
  void *local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined8 *local_90;
  int local_88;
  
  local_e0 = 0;
  uStack_d9 = 0;
  uStack_d8 = 0;
  uStack_e9 = 0;
  uStack_f0 = 0;
  local_e1 = '\x01';
  uStack_108 = 0;
  local_110 = (void *)0x0;
  local_f8 = 0;
  iStack_f4 = 0;
  local_100 = (void *)0x0;
  local_d1 = '\x01';
  uStack_c8 = 0;
  local_d0 = (void *)0x0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  local_1a0 = "legacy:calls";
  local_a0 = 0;
  local_198 = (long *)CONCAT44(local_198._4_4_,0xc);
                    /* try { // try from 00bcd854 to 00bcd85f has its CatchHandler @ 00bce110 */
  FUN_0121c414(&local_1e8,&local_1a0);
                    /* try { // try from 00bcd860 to 00bcd86f has its CatchHandler @ 00bce100 */
  FUN_006aa684(&local_110,&local_1e8,0);
  FUN_0121c4d4(&local_1e8);
  local_128[0] = 0;
  local_120 = (undefined8 *)0x0;
  local_118 = 0;
  local_1a0 = (char *)0x100000000000000;
  local_198 = (long *)&DAT_100000000000000;
  local_190 = 1;
                    /* try { // try from 00bcd8ac to 00bcd8bf has its CatchHandler @ 00bce0f8 */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x60))
            (*(long **)(param_1 + 0x18),local_128,&local_110,&local_1a0);
  if ((int)local_118 == 1) {
    pvVar11 = (void *)*local_120;
    if (pvVar11 != (void *)0x0) {
      *(int *)((long)pvVar11 + 0x68) = *(int *)((long)pvVar11 + 0x68) + 1;
    }
                    /* try { // try from 00bcd8ec to 00bcd8ff has its CatchHandler @ 00bce0ec */
    local_130 = pvVar11;
    FUN_00980d2c(&local_138,
                 "SELECT recordId, callee, title, callDate, direction, duration, result, contactId FROM CallRecords ORDER BY callDate DESC LIMIT %d"
                 ,param_2);
                    /* try { // try from 00bcd900 to 00bcd907 has its CatchHandler @ 00bce0e4 */
    FUN_00b68334(param_1);
                    /* try { // try from 00bcd914 to 00bcd91b has its CatchHandler @ 00bce0dc */
    FUN_00bce1a0(&local_1a0,*(undefined8 *)(param_1 + 0x18),param_1 + 0x20,param_1 + 0x40);
    local_1e8 = local_138;
    if (local_138 == (undefined4 *)0x0) {
      local_1e0 = 0;
      local_1e8 = &DAT_002bc31a;
    }
    else {
                    /* try { // try from 00bcd924 to 00bcd92f has its CatchHandler @ 00bce0c8 */
      local_1e0 = __strlen_chk(local_138,0xffffffffffffffff);
      local_1e0 = local_1e0 & ((int)local_1e0 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 00bcd954 to 00bcd96b has its CatchHandler @ 00bce0d8 */
    uVar4 = FUN_00b68814(param_1,&local_1e8,&LAB_00bce280,&local_1a0);
    if ((uVar4 & 1) == 0) {
                    /* try { // try from 00bcdb7c to 00bcdb83 has its CatchHandler @ 00bce0c4 */
      FUN_00b68478(param_1);
LAB_00bcdc7c:
      uVar10 = 0;
    }
    else {
      uVar4 = (ulong)local_188;
      if (local_188 == 0) {
        local_1b0 = (void *)0x0;
        local_1a8 = 0;
      }
      else {
        lVar13 = 0;
        do {
          plVar6 = local_198;
          plVar9 = *(long **)(CONCAT44(uStack_18c,local_190) + lVar13);
          if (plVar9 != (long *)0x0) {
            *(int *)((long)plVar9 + 0xa4) = *(int *)((long)plVar9 + 0xa4) + 1;
          }
          if (local_198 != (long *)0x0) {
            plVar1 = local_198 + 0x14;
            local_198 = plVar9;
            if ((int)*plVar1 - 1U < 2) {
                    /* try { // try from 00bcd9b4 to 00bcd9bb has its CatchHandler @ 00bce0f4 */
              FUN_0096ea60(plVar6);
            }
            iVar2 = *(int *)((long)plVar6 + 0xa4);
            iVar3 = iVar2 + -1;
            *(int *)((long)plVar6 + 0xa4) = iVar3;
            plVar9 = local_198;
            if (iVar3 == 0 || iVar2 < 1) {
              (**(code **)(*plVar6 + 8))(plVar6);
              plVar9 = local_198;
            }
          }
                    /* try { // try from 00bcd9dc to 00bcd9e7 has its CatchHandler @ 00bce164 */
          local_198 = plVar9;
          uVar5 = FUN_00bce9f0(param_1,&local_1a0);
          if ((uVar5 & 1) == 0) {
                    /* try { // try from 00bcdc74 to 00bcdc7b has its CatchHandler @ 00bce07c */
            FUN_00b68478(param_1);
            goto LAB_00bcdc7c;
          }
          lVar13 = lVar13 + 8;
        } while (uVar4 * 8 != lVar13);
        uVar4 = (ulong)local_188;
        local_1b0 = (void *)0x0;
        local_1a8 = 0;
        if (local_188 != 0) {
          lVar13 = 0;
          puVar14 = (undefined8 *)((ulong)&local_1e8 | 4);
          do {
            plVar6 = *(long **)(param_1 + 0x18);
            plVar9 = *(long **)(CONCAT44(uStack_18c,local_190) + lVar13);
            if (plVar9 != (long *)0x0) {
              *(int *)((long)plVar9 + 0xa4) = *(int *)((long)plVar9 + 0xa4) + 1;
            }
            local_1b8 = plVar9;
                    /* try { // try from 00bcda7c to 00bcda83 has its CatchHandler @ 00bce144 */
            (**(code **)(*plVar6 + 0x20))(plVar6,plVar9);
            if (plVar9 != (long *)0x0) {
              if ((int)plVar9[0x14] - 1U < 2) {
                    /* try { // try from 00bcda98 to 00bcda9f has its CatchHandler @ 00bce0d0 */
                FUN_0096ea60(plVar9);
              }
              iVar2 = *(int *)((long)plVar9 + 0xa4);
              iVar3 = iVar2 + -1;
              *(int *)((long)plVar9 + 0xa4) = iVar3;
              if (iVar3 == 0 || iVar2 < 1) {
                (**(code **)(*plVar9 + 8))(plVar9);
              }
            }
            local_1f8 = "recordId";
            local_1f0 = 8;
                    /* try { // try from 00bcdad4 to 00bcdb07 has its CatchHandler @ 00bce154 */
            piVar7 = (int *)FUN_0073a84c(*(long *)(CONCAT44(uStack_18c,local_190) + lVar13) + 0x10,
                                         &local_1f8);
            if (*piVar7 == 5) {
              uVar8 = *(undefined8 *)(piVar7 + 2);
            }
            else {
              if (*piVar7 - 1U < 3) {
                FUN_01096c14(piVar7);
              }
              uVar8 = 0;
              *piVar7 = 5;
              piVar7[2] = 0;
              piVar7[3] = 0;
            }
            *puVar14 = 0;
            puVar14[1] = 0;
            *(undefined8 *)((long)puVar14 + 0xe) = 0;
            local_1e8 = (undefined4 *)CONCAT44(local_1e8._4_4_,1);
                    /* try { // try from 00bcdb20 to 00bcdb27 has its CatchHandler @ 00bce12c */
            FUN_0104fa58(&local_1e8,uVar8);
            local_88 = (int)local_1e8 + -1;
                    /* try { // try from 00bcdb38 to 00bcdb43 has its CatchHandler @ 00bce128 */
            local_90 = puVar14;
            FUN_0121c414(local_1c8,&local_90);
            if ((int)local_1a8 == local_1a8._4_4_) {
                    /* try { // try from 00bcda2c to 00bcda3f has its CatchHandler @ 00bce118 */
              FUN_008b2610(&local_1b0,(long)(int)local_1a8,0,local_1c8,1);
            }
            else {
                    /* try { // try from 00bcdb5c to 00bcdb6b has its CatchHandler @ 00bce118 */
              FUN_0121c350((void *)((long)local_1b0 + (long)(int)local_1a8 * 0x10),local_1c8,0,
                           0x7fffffff);
              local_1a8 = CONCAT44(local_1a8._4_4_,(int)local_1a8 + 1);
            }
            FUN_0121c4d4(local_1c8);
            lVar13 = lVar13 + 8;
          } while (uVar4 * 8 != lVar13);
        }
      }
      if ((*(char *)(param_1 + 0x60) == '\0') && (pvVar11 != (void *)0x0)) {
                    /* try { // try from 00bcdb98 to 00bcdba3 has its CatchHandler @ 00bce0cc */
        FUN_012374b4();
        FUN_0096d2dc(pvVar11);
        plVar6 = *(long **)(param_1 + 0x18);
        *(int *)((long)pvVar11 + 0x68) = *(int *)((long)pvVar11 + 0x68) + 1;
                    /* try { // try from 00bcdbc0 to 00bcdbc7 has its CatchHandler @ 00bce080 */
        (**(code **)(*plVar6 + 0x68))(plVar6,pvVar11);
        if (*(int *)((long)pvVar11 + 100) == 2) {
                    /* try { // try from 00bcdbd4 to 00bcdbdb has its CatchHandler @ 00bce074 */
          FUN_0096bf10(pvVar11);
        }
        iVar2 = *(int *)((long)pvVar11 + 0x68);
        iVar3 = iVar2 + -1;
        *(int *)((long)pvVar11 + 0x68) = iVar3;
        if (iVar3 == 0 || iVar2 < 1) {
          FUN_0096cc04(pvVar11);
          operator_delete(pvVar11);
        }
        *(undefined1 *)(param_1 + 0x60) = 1;
      }
      if (0 < (int)local_1a8) {
        local_1e0 = 1;
        local_1e8 = (undefined4 *)&DAT_0028a274;
                    /* try { // try from 00bcdc2c to 00bcdc3b has its CatchHandler @ 00bce0b8 */
        FUN_008e2c88(&local_90,local_1b0,(void *)((long)local_1b0 + (local_1a8 & 0xffffffff) * 0x10)
                     ,&local_1e8,&local_1f8);
                    /* try { // try from 00bcdc40 to 00bcdc4f has its CatchHandler @ 00bce0a8 */
        FUN_00980d2c(local_1c8,"DELETE FROM CallRecords WHERE recordId in (%s)",local_90);
        FUN_0121c4d4(&local_90);
        puVar12 = local_1c8[0];
        if (local_1c8[0] == (undefined4 *)0x0) {
          local_1e0 = 0;
          puVar12 = &DAT_002bc31a;
        }
        else {
                    /* try { // try from 00bcdc60 to 00bcdc6b has its CatchHandler @ 00bce078 */
          local_1e0 = __strlen_chk(local_1c8[0],0xffffffffffffffff);
          local_1e0 = local_1e0 & ((int)local_1e0 >> 0x1f ^ 0xffffffffU);
        }
                    /* try { // try from 00bcdc98 to 00bcdcab has its CatchHandler @ 00bce094 */
        local_1e8 = puVar12;
        FUN_00b68814(param_1,&local_1e8,0,0);
                    /* try { // try from 00bcdcb0 to 00bcdcb3 has its CatchHandler @ 00bce090 */
        FUN_00fb00a0(local_1c8[0]);
      }
                    /* try { // try from 00bcdcb4 to 00bcdcbb has its CatchHandler @ 00bce0cc */
      FUN_00b683d8(param_1);
      if ((int)local_1a8 != 0) {
        iVar2 = (int)local_1a8 + -1;
        local_1a8 = CONCAT44(local_1a8._4_4_,iVar2);
        FUN_0121c4d4((void *)((long)local_1b0 + (long)iVar2 * 0x10));
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          lVar13 = (long)(int)local_1a8;
          local_1a8._4_4_ = (int)(local_1a8 >> 0x20);
          local_1a8 = CONCAT44(local_1a8._4_4_,(int)(lVar13 + -1));
          FUN_0121c4d4((void *)((long)local_1b0 + (lVar13 + -1) * 0x10));
        }
      }
      if (local_1a8._4_4_ != 0) {
        memset(local_1b0,0,(long)local_1a8._4_4_ << 4);
      }
      uVar10 = local_188;
      if (local_1b0 != (void *)0x0) {
        operator_delete__(local_1b0);
      }
    }
    if ((int)local_140 != 0) {
      iVar2 = (int)local_140 + -1;
      local_140 = CONCAT44(local_140._4_4_,iVar2);
      FUN_0121c4d4((void *)((long)local_148 + (long)iVar2 * 0x10));
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar13 = (long)(int)local_140;
        local_140._4_4_ = (int)((ulong)local_140 >> 0x20);
        local_140 = CONCAT44(local_140._4_4_,(int)(lVar13 + -1));
        FUN_0121c4d4((void *)((long)local_148 + (lVar13 + -1) * 0x10));
      }
    }
    if (local_140._4_4_ != 0) {
      memset(local_148,0,(long)local_140._4_4_ << 4);
    }
    if (local_148 != (void *)0x0) {
      operator_delete__(local_148);
    }
    local_148 = (void *)0xffffffffffffffff;
    local_140 = 0x3fffffff7fffffff;
    FUN_0121c4d4(auStack_158);
    if ((int)local_160 != 0) {
      iVar2 = (int)local_160 + -1;
      local_160 = CONCAT44(local_160._4_4_,iVar2);
      FUN_0121c4d4((void *)((long)local_168 + (long)iVar2 * 0x10));
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar13 = (long)(int)local_160;
        local_160._4_4_ = (int)((ulong)local_160 >> 0x20);
        local_160 = CONCAT44(local_160._4_4_,(int)(lVar13 + -1));
        FUN_0121c4d4((void *)((long)local_168 + (lVar13 + -1) * 0x10));
      }
    }
    if (local_160._4_4_ != 0) {
      memset(local_168,0,(long)local_160._4_4_ << 4);
    }
    if (local_168 != (void *)0x0) {
      operator_delete__(local_168);
    }
    local_160 = 0x3fffffff7fffffff;
    local_168 = (void *)0xffffffffffffffff;
    FUN_0121c4d4(auStack_178);
    FUN_00661b88(&local_190);
    plVar6 = local_198;
    if (local_198 != (long *)0x0) {
      if ((int)local_198[0x14] - 1U < 2) {
                    /* try { // try from 00bcde48 to 00bcde4f has its CatchHandler @ 00bce0c0 */
        FUN_0096ea60(local_198);
      }
      iVar2 = *(int *)((long)plVar6 + 0xa4);
      iVar3 = iVar2 + -1;
      *(int *)((long)plVar6 + 0xa4) = iVar3;
      if (iVar3 == 0 || iVar2 < 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
                    /* try { // try from 00bcde74 to 00bcde77 has its CatchHandler @ 00bce0d4 */
    FUN_00fb00a0(local_138);
    pvVar11 = local_130;
    if (local_130 != (void *)0x0) {
      if (*(int *)((long)local_130 + 100) == 2) {
                    /* try { // try from 00bcde8c to 00bcde93 has its CatchHandler @ 00bce0bc */
        FUN_0096bf10(local_130);
      }
      iVar2 = *(int *)((long)pvVar11 + 0x68);
      iVar3 = iVar2 + -1;
      *(int *)((long)pvVar11 + 0x68) = iVar3;
      if (iVar3 == 0 || iVar2 < 1) {
        FUN_0096cc04(pvVar11);
        operator_delete(pvVar11);
      }
    }
  }
  else {
    uVar10 = 0;
  }
  FUN_00777f04(&local_120);
  FUN_006abbb0(&local_b0);
  FUN_006abbb0(&uStack_c0);
  if ((int)uStack_c8 != 0) {
    iVar2 = (int)uStack_c8 + -1;
    uStack_c8 = CONCAT44(uStack_c8._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_d0 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar13 = (long)(int)uStack_c8;
      uStack_c8._4_4_ = (int)((ulong)uStack_c8 >> 0x20);
      uStack_c8 = CONCAT44(uStack_c8._4_4_,(int)(lVar13 + -1));
      FUN_0121c4d4((void *)((long)local_d0 + (lVar13 + -1) * 0x10));
    }
  }
  if (uStack_c8._4_4_ != 0) {
    memset(local_d0,0,(long)uStack_c8._4_4_ << 4);
  }
  if (local_d0 != (void *)0x0) {
    operator_delete__(local_d0);
  }
  local_d0 = (void *)0xffffffffffffffff;
  uStack_c8 = 0x3fffffff7fffffff;
  if (local_d1 == '\0') {
    local_d1 = '\x01';
  }
  if (local_e1 == '\0') {
    local_e1 = '\x01';
  }
  if (local_f8 != 0) {
    iVar2 = local_f8 + -1;
    local_f8 = iVar2;
    FUN_0121c4d4((void *)((long)local_100 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar13 = (long)local_f8;
      local_f8 = (int)(lVar13 + -1);
      FUN_0121c4d4((void *)((long)local_100 + (lVar13 + -1) * 0x10));
    }
  }
  if (iStack_f4 != 0) {
    memset(local_100,0,(long)iStack_f4 << 4);
  }
  if (local_100 != (void *)0x0) {
    operator_delete__(local_100);
  }
  local_f8 = 0x7fffffff;
  iStack_f4 = 0x3fffffff;
  local_100 = (void *)0xffffffffffffffff;
  if ((int)uStack_108 != 0) {
    iVar2 = (int)uStack_108 + -1;
    uStack_108 = CONCAT44(uStack_108._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_110 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar13 = (long)(int)uStack_108;
      uStack_108._4_4_ = (int)((ulong)uStack_108 >> 0x20);
      uStack_108 = CONCAT44(uStack_108._4_4_,(int)(lVar13 + -1));
      FUN_0121c4d4((void *)((long)local_110 + (lVar13 + -1) * 0x10));
    }
  }
  if (uStack_108._4_4_ != 0) {
    memset(local_110,0,(long)uStack_108._4_4_ << 4);
  }
  if (local_110 != (void *)0x0) {
    operator_delete__(local_110);
  }
  return uVar10;
}

