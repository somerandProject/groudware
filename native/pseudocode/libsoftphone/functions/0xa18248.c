// rea decompile_all
// name: FUN_00a18248
// address: 0xa18248
// body: available
// range: 0xa18248-0xa18957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a18248(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  undefined **local_168;
  long lStack_160;
  ulong local_158;
  undefined7 local_150;
  undefined1 uStack_149;
  undefined7 uStack_148;
  undefined ***local_140;
  undefined **local_138;
  long lStack_130;
  ulong local_128;
  undefined7 local_120;
  undefined1 uStack_119;
  undefined7 uStack_118;
  undefined ***local_110;
  undefined4 *local_108;
  undefined4 local_100;
  undefined **local_f8;
  long lStack_f0;
  ulong local_e8;
  undefined7 local_e0;
  undefined1 uStack_d9;
  undefined7 uStack_d8;
  undefined ***local_d0;
  undefined **local_c8;
  long lStack_c0;
  undefined8 local_b8;
  undefined7 uStack_b0;
  undefined1 local_a9;
  undefined7 uStack_a8;
  undefined ***local_a0;
  long *local_98;
  long *local_90;
  void *local_88;
  undefined1 auStack_80 [4];
  char local_7c [4];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [16];
  
  if (param_2 == 0) {
    return;
  }
  if (*(long *)(param_1 + 0xaf0) == 0) {
    return;
  }
  FUN_00a1c5a4(&local_88,auStack_70,param_3,local_7c);
                    /* try { // try from 00a18294 to 00a182a7 has its CatchHandler @ 00a18990 */
  FUN_00a1c5a4(&local_90,auStack_70,param_2,auStack_80);
  if (local_7c[0] != '\0') {
    local_a0 = &local_c8;
    local_b8 = 0;
    uStack_b0 = 0;
    local_a9 = 0;
    uStack_a8 = 0;
    local_c8 = &PTR_LAB_013d2a28;
                    /* try { // try from 00a182d8 to 00a182e7 has its CatchHandler @ 00a1896c */
    lStack_c0 = param_1;
    FUN_00caae94(&local_98,*(long *)(param_1 + 0xaf0) + 8,local_88,&local_c8);
    plVar6 = local_98;
    local_98 = (long *)0x0;
    plVar5 = *(long **)(param_1 + 0xb00);
    *(long **)(param_1 + 0xb00) = plVar6;
    if (plVar5 != (long *)0x0) {
      iVar3 = FUN_013a0a00(0xffffffff,plVar5 + 1);
      if (iVar3 == 1) {
                    /* try { // try from 00a18318 to 00a1831f has its CatchHandler @ 00a1895c */
        (**(code **)(*plVar5 + 0x10))(plVar5);
        iVar3 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
        if (iVar3 == 1) {
          (**(code **)(*plVar5 + 8))(plVar5);
        }
      }
      plVar6 = local_98;
      if ((local_98 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_98 + 1), iVar3 == 1))
      {
                    /* try { // try from 00a18368 to 00a1836f has its CatchHandler @ 00a18958 */
        (**(code **)(*plVar6 + 0x10))(plVar6);
        iVar3 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
        if (iVar3 == 1) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
    }
    if (local_a0 != (undefined ***)0x0) {
                    /* try { // try from 00a183a4 to 00a183ab has its CatchHandler @ 00a18960 */
      (*(code *)(*local_a0)[3])(local_a0,&local_c8);
      local_a0 = (undefined ***)0x0;
    }
  }
  if (local_90 != (long *)0x0) {
    operator_delete(local_90);
  }
  if (local_88 != (void *)0x0) {
    operator_delete(local_88);
  }
  iVar3 = *(int *)(param_1 + 0xb3c);
  lVar1 = param_1 + 0xb40;
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = iVar3;
    do {
      *(int *)(param_1 + 0xb3c) = (int)((long)iVar4 + -1);
      plVar6 = *(long **)(lVar1 + ((long)iVar4 + -1) * 8);
      if ((plVar6 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar4 == 1)) {
                    /* try { // try from 00a18418 to 00a1841f has its CatchHandler @ 00a189f4 */
        (**(code **)(*plVar6 + 0x10))(plVar6);
        iVar4 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
        if (iVar4 == 1) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
      iVar3 = iVar3 + -1;
      iVar4 = *(int *)(param_1 + 0xb3c);
    } while (iVar3 != 0);
    iVar3 = iVar4 + -6;
    if (5 < iVar4) {
      while( true ) {
        *(int *)(param_1 + 0xb3c) = (int)((long)iVar4 + -1);
        plVar6 = *(long **)(lVar1 + ((long)iVar4 + -1) * 8);
        if ((plVar6 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar4 == 1)) {
                    /* try { // try from 00a18480 to 00a18487 has its CatchHandler @ 00a189bc */
          (**(code **)(*plVar6 + 0x10))(plVar6);
          iVar4 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
          if (iVar4 == 1) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
        }
        if (iVar3 == 0) break;
        iVar4 = *(int *)(param_1 + 0xb3c);
        iVar3 = iVar3 + -1;
      }
      goto LAB_00a184e0;
    }
    if (iVar4 == 5) goto LAB_00a184e0;
  }
  memset((void *)(lVar1 + (long)iVar4 * 8),0,(ulong)(5 - iVar4) << 3);
  *(undefined4 *)(param_1 + 0xb3c) = 5;
LAB_00a184e0:
  uVar7 = 0;
  lVar1 = param_1 + 0xb40;
  do {
    FUN_00a1c730(&local_88,auStack_78,uVar7 & 0xffffffff,param_2,auStack_80);
                    /* try { // try from 00a18518 to 00a1852f has its CatchHandler @ 00a189f8 */
    FUN_00a1c730(&local_90,auStack_78,uVar7 & 0xffffffff,param_3,local_7c);
    if (*(int *)((long)local_88 + 8) == 0) {
      if ((int)local_90[3] != 0) {
        if (local_7c[0] == '\0') goto LAB_00a18770;
        local_e0 = 0;
        uStack_d9 = 0;
        uStack_d8 = 0;
        local_d0 = &local_f8;
        local_f8 = &PTR_LAB_013d2a68;
                    /* try { // try from 00a18690 to 00a1869f has its CatchHandler @ 00a189cc */
        lStack_f0 = param_1;
        local_e8 = uVar7;
        FUN_00cacd60(&local_98,*(long *)(param_1 + 0xaf0) + 8,local_90,&local_f8);
        plVar6 = local_98;
        local_98 = (long *)0x0;
        plVar5 = *(long **)(lVar1 + uVar7 * 8);
        *(long **)(lVar1 + uVar7 * 8) = plVar6;
        if (plVar5 != (long *)0x0) {
          iVar3 = FUN_013a0a00(0xffffffff,plVar5 + 1);
          if (iVar3 == 1) {
                    /* try { // try from 00a186d4 to 00a186db has its CatchHandler @ 00a1898c */
            (**(code **)(*plVar5 + 0x10))(plVar5);
            iVar3 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
            if (iVar3 == 1) {
              (**(code **)(*plVar5 + 8))(plVar5);
            }
          }
          plVar6 = local_98;
          if ((local_98 != (long *)0x0) &&
             (iVar3 = FUN_013a0a00(0xffffffff,local_98 + 1), iVar3 == 1)) {
                    /* try { // try from 00a18724 to 00a1872b has its CatchHandler @ 00a18968 */
            (**(code **)(*plVar6 + 0x10))(plVar6);
            iVar3 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
            if (iVar3 == 1) {
              (**(code **)(*plVar6 + 8))(plVar6);
            }
          }
        }
        if (local_d0 != (undefined ***)0x0) {
                    /* try { // try from 00a18760 to 00a18767 has its CatchHandler @ 00a189b8 */
          (*(code *)(*local_d0)[3])(local_d0,&local_f8);
          local_d0 = (undefined ***)0x0;
        }
        goto LAB_00a188a4;
      }
      uVar8 = 2;
LAB_00a188b8:
      uVar9 = uVar8;
      plVar6 = local_90;
      FUN_0121c4d4(local_90 + 9);
      FUN_0121c4d4(plVar6 + 6);
      FUN_0121c4d4(plVar6 + 4);
      FUN_0121c4d4(plVar6 + 2);
      FUN_0121c4d4(plVar6);
      operator_delete(plVar6);
    }
    else {
      if (local_7c[0] == '\0') {
LAB_00a18770:
        uVar8 = 4;
        uVar9 = 4;
      }
      else {
        if ((int)local_90[3] == 0) {
          local_100 = (undefined4)local_90[1];
          local_120 = 0;
          uStack_119 = 0;
          uStack_118 = 0;
          local_108 = &DAT_002bc31a;
          if ((undefined4 *)*local_90 != (undefined4 *)0x0) {
            local_108 = (undefined4 *)*local_90;
          }
          local_110 = &local_138;
          local_138 = &PTR_LAB_013d2aa8;
                    /* try { // try from 00a187c8 to 00a187d7 has its CatchHandler @ 00a189c0 */
          lStack_130 = param_1;
          local_128 = uVar7;
          FUN_00cad004(&local_98,*(long *)(param_1 + 0xaf0) + 8,&local_108,&local_138);
          plVar6 = local_98;
          local_98 = (long *)0x0;
          plVar5 = *(long **)(lVar1 + uVar7 * 8);
          *(long **)(lVar1 + uVar7 * 8) = plVar6;
          if (plVar5 != (long *)0x0) {
            iVar3 = FUN_013a0a00(0xffffffff,plVar5 + 1);
            if (iVar3 == 1) {
                    /* try { // try from 00a1880c to 00a18813 has its CatchHandler @ 00a18988 */
              (**(code **)(*plVar5 + 0x10))(plVar5);
              iVar3 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
              if (iVar3 == 1) {
                (**(code **)(*plVar5 + 8))(plVar5);
              }
            }
            plVar6 = local_98;
            if ((local_98 != (long *)0x0) &&
               (iVar3 = FUN_013a0a00(0xffffffff,local_98 + 1), iVar3 == 1)) {
                    /* try { // try from 00a1885c to 00a18863 has its CatchHandler @ 00a18964 */
              (**(code **)(*plVar6 + 0x10))(plVar6);
              iVar3 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
              if (iVar3 == 1) {
                (**(code **)(*plVar6 + 8))(plVar6);
              }
            }
          }
          if (local_110 != (undefined ***)0x0) {
                    /* try { // try from 00a18898 to 00a1889f has its CatchHandler @ 00a189b4 */
            (*(code *)(*local_110)[3])(local_110,&local_138);
            local_110 = (undefined ***)0x0;
          }
        }
        else {
          local_150 = 0;
          uStack_149 = 0;
          uStack_148 = 0;
          local_140 = &local_168;
          local_168 = &PTR_LAB_013d2ae8;
                    /* try { // try from 00a18578 to 00a18583 has its CatchHandler @ 00a189dc */
          lStack_160 = param_1;
          local_158 = uVar7;
          FUN_00cabe14(&local_98,*(long *)(param_1 + 0xaf0) + 8,local_90,&local_168);
          plVar6 = local_98;
          local_98 = (long *)0x0;
          plVar5 = *(long **)(lVar1 + uVar7 * 8);
          *(long **)(lVar1 + uVar7 * 8) = plVar6;
          if (plVar5 != (long *)0x0) {
            iVar3 = FUN_013a0a00(0xffffffff,plVar5 + 1);
            if (iVar3 == 1) {
                    /* try { // try from 00a185b8 to 00a185bf has its CatchHandler @ 00a189b0 */
              (**(code **)(*plVar5 + 0x10))(plVar5);
              iVar3 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
              if (iVar3 == 1) {
                (**(code **)(*plVar5 + 8))(plVar5);
              }
            }
            plVar6 = local_98;
            if ((local_98 != (long *)0x0) &&
               (iVar3 = FUN_013a0a00(0xffffffff,local_98 + 1), iVar3 == 1)) {
                    /* try { // try from 00a18608 to 00a1860f has its CatchHandler @ 00a189ac */
              (**(code **)(*plVar6 + 0x10))(plVar6);
              iVar3 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
              if (iVar3 == 1) {
                (**(code **)(*plVar6 + 8))(plVar6);
              }
            }
          }
          if (local_140 != (undefined ***)0x0) {
                    /* try { // try from 00a18644 to 00a1864b has its CatchHandler @ 00a189d8 */
            (*(code *)(*local_140)[3])(local_140,&local_168);
            local_140 = (undefined ***)0x0;
          }
        }
LAB_00a188a4:
        uVar8 = 0;
        uVar9 = 0;
      }
      if (local_90 != (long *)0x0) goto LAB_00a188b8;
    }
    pvVar2 = local_88;
    if (local_88 != (void *)0x0) {
      FUN_0121c4d4((long)local_88 + 0x48);
      FUN_0121c4d4((long)pvVar2 + 0x30);
      FUN_0121c4d4((long)pvVar2 + 0x20);
      FUN_0121c4d4((long)pvVar2 + 0x10);
      FUN_0121c4d4(pvVar2);
      operator_delete(pvVar2);
    }
    if (((uVar9 | 4) != 4) || (uVar7 = uVar7 + 1, uVar7 == 5)) {
      return;
    }
  } while( true );
}

