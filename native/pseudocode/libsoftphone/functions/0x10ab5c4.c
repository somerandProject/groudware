// rea decompile_all
// name: FUN_010ab5c4
// address: 0x10ab5c4
// body: available
// range: 0x10ab5c4-0x10ab727 inclusive
// range: 0x10ab734-0x10ab923 inclusive
// range: 0x10ab974-0x10abe4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010ab5c4(long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  ulong unaff_x22;
  long lVar9;
  bool bVar10;
  undefined8 *puVar11;
  long *local_130;
  int local_128;
  undefined4 *local_100;
  undefined4 local_f8;
  void *local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  ulong uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined8 uStack_70;
  
  lVar8 = *(long *)(*(long *)(param_1 + 0x188) + (long)(int)param_2 * 8);
  lVar9 = (long)(int)param_2;
  do {
    iVar2 = (**(code **)(**(long **)(lVar8 + 0xb0) + 0x58))();
    if (iVar2 == 1) {
      uVar3 = FUN_011007ec(param_1 + 0xc0,lVar8 + 0x30,lVar8 + 0x40,lVar8 + 0x78,
                           *(undefined8 *)(param_1 + 0x1fbU & 0xfffffffffffffff8));
      uVar1 = ~(uint)uVar3 & 1;
      *(char *)(lVar8 + 0x2b) = (char)uVar1;
      if ((~(uint)uVar3 & 1) == 0) {
        FUN_010ae49c(uVar3,lVar8);
        return;
      }
      local_f0 = (void *)0x0;
      local_e8 = 0;
      if (uVar1 != 0) goto LAB_010ab6a4;
LAB_010ab734:
      local_e8 = 0;
      local_f0 = (void *)0x0;
                    /* try { // try from 010ab740 to 010ab747 has its CatchHandler @ 010abe90 */
      plVar4 = (long *)(**(code **)(**(long **)(lVar8 + 0xb0) + 0x60))
                                 (*(long **)(lVar8 + 0xb0),&local_f0);
                    /* try { // try from 010ab74c to 010ab753 has its CatchHandler @ 010abe8c */
      lVar5 = FUN_010ba17c(3);
      uVar7 = (ulong)*(uint *)(plVar4 + 1);
      if (*(uint *)(plVar4 + 1) != 0) {
        plVar4 = (long *)(*plVar4 + 8);
        do {
          if ((int)plVar4[-1] == 3 && *plVar4 == lVar5) goto LAB_010ab6a4;
          uVar7 = uVar7 - 1;
          plVar4 = plVar4 + 6;
        } while (uVar7 != 0);
      }
                    /* try { // try from 010ab784 to 010ab78b has its CatchHandler @ 010abe88 */
      lVar5 = FUN_010ba17c(4);
      uVar7 = local_e8 & 0xffffffff;
      if ((int)local_e8 != 0) {
        plVar4 = (long *)((long)local_f0 + 8);
        do {
          if ((int)plVar4[-1] == 4 && *plVar4 == lVar5) goto LAB_010ab6a4;
          uVar7 = uVar7 - 1;
          plVar4 = plVar4 + 6;
        } while (uVar7 != 0);
      }
                    /* try { // try from 010ab7bc to 010ab7c3 has its CatchHandler @ 010abe84 */
      lVar5 = FUN_010ba17c(8);
      uVar7 = local_e8 & 0xffffffff;
      if ((int)local_e8 != 0) {
        plVar4 = (long *)((long)local_f0 + 8);
        do {
          if ((int)plVar4[-1] == 8 && *plVar4 == lVar5) goto LAB_010ab6a4;
          uVar7 = uVar7 - 1;
          plVar4 = plVar4 + 6;
        } while (uVar7 != 0);
      }
                    /* try { // try from 010ab7f4 to 010ab7fb has its CatchHandler @ 010abe80 */
      lVar5 = FUN_010ba17c(7);
      uVar7 = local_e8 & 0xffffffff;
      if ((int)local_e8 != 0) {
        plVar4 = (long *)((long)local_f0 + 8);
        do {
          if ((int)plVar4[-1] == 7 && *plVar4 == lVar5) goto LAB_010ab6a4;
          uVar7 = uVar7 - 1;
          plVar4 = plVar4 + 6;
        } while (uVar7 != 0);
        goto LAB_010abd64;
      }
      unaff_x22 = 0;
      bVar10 = false;
    }
    else {
      local_f0 = (void *)0x0;
      local_e8 = 0;
      if (*(char *)(lVar8 + 0x2b) == '\0') goto LAB_010ab734;
LAB_010ab6a4:
      if (*(int *)(lVar8 + 0x38) < 2) {
        if (((*(char *)(lVar8 + 0x28) == '\0') ||
            (puVar11 = *(undefined8 **)(lVar8 + 0x18), puVar11 == (undefined8 *)0x0)) ||
           (*(int *)(puVar11 + 1) == 0)) {
LAB_010ab984:
          if ((*(char *)(lVar8 + 0x29) != '\0') &&
             (plVar4 = *(long **)(lVar8 + 0x20), plVar4 != (long *)0x0)) {
            local_78 = (char *)*plVar4;
            local_130 = (long *)(local_78 + 0x28);
            local_128 = (int)plVar4[1] + -1;
            uStack_70 = CONCAT44(uStack_70._4_4_,(int)plVar4[1]);
            FUN_010aef0c(&local_78,&local_130);
            iVar2 = (int)plVar4[1] + -1;
            *(int *)(plVar4 + 1) = iVar2;
            if (iVar2 != 0) goto LAB_010ab9d0;
          }
          if (((*(char *)(lVar8 + 0x28) != '\0') &&
              ((*(long *)(lVar8 + 0x18) == 0 || (*(int *)(*(long *)(lVar8 + 0x18) + 8) == 0)))) &&
             (*(char *)(lVar8 + 0x29) == '\0')) {
            lVar5 = *(long *)(*(long *)(param_1 + 0x188) + lVar9 * 8);
                    /* try { // try from 010aba34 to 010aba37 has its CatchHandler @ 010abe7c */
            iVar2 = (**(code **)(**(long **)(lVar5 + 0xb0) + 0x58))();
            if (iVar2 == 1) {
              plVar4 = *(long **)(lVar5 + 0xb0);
            }
            else {
              if (*(long *)(lVar5 + 0xb8) == 0) {
                uVar3 = *(undefined8 *)(lVar5 + 0xb0);
                *(undefined8 *)(lVar5 + 0xb0) = 0;
                *(undefined8 *)(lVar5 + 0xb8) = uVar3;
              }
                    /* try { // try from 010abae0 to 010abb03 has its CatchHandler @ 010abe7c */
              FUN_010aa5d0(param_1,lVar5,param_2);
              plVar4 = *(long **)(lVar5 + 0xb0);
              if (plVar4 == (long *)0x0) goto LAB_010abd64;
            }
            iVar2 = (**(code **)(*plVar4 + 0x58))();
            if (iVar2 == 1) {
              local_f8 = *(undefined4 *)(lVar8 + 0x80);
              local_100 = &DAT_002bc31a;
              if (*(undefined4 **)(lVar8 + 0x78) != (undefined4 *)0x0) {
                local_100 = *(undefined4 **)(lVar8 + 0x78);
              }
              *(undefined1 *)(lVar8 + 0x29) = 1;
                    /* try { // try from 010abb38 to 010abb57 has its CatchHandler @ 010abe58 */
              FUN_010adfd8(&local_130,param_1,&local_100,(long)*(int *)(lVar8 + 8),param_1,
                           &LAB_010ae0e4,0);
              plVar4 = local_130;
              local_130 = (long *)0x0;
              plVar6 = *(long **)(lVar8 + 0x10);
              *(long **)(lVar8 + 0x10) = plVar4;
              if ((plVar6 != plVar4) && (plVar6 != (long *)0x0)) {
                (**(code **)(*plVar6 + 8))();
                if (local_130 != (long *)0x0) {
                  (**(code **)(*local_130 + 8))();
                }
                plVar4 = *(long **)(lVar8 + 0x10);
              }
              if (plVar4 != (long *)0x0) {
                uStack_70 = 0;
                local_78 = (char *)((long)&uStack_70 + 4);
                    /* try { // try from 010abba4 to 010abbcf has its CatchHandler @ 010abe5c */
                uVar3 = FUN_0108f990(0);
                FUN_01092b54(&local_130,"/builds/master/acrobits/ali/src/ali_net_communicator2.cpp",
                             0x5ad00000039,&local_78,0,uVar3);
                FUN_0121c4d4(&local_78);
                plVar4 = local_130;
                if (local_130 != (long *)0x0) {
                  local_e0 = &DAT_0029b1fb;
                  local_78 = (char *)0x0;
                  uStack_70 = uStack_70 & 0xffffffff00000000;
                  uStack_d8 = 3;
                  uStack_98 = CONCAT44(uStack_d4,3);
                  local_88 = (undefined *)0x0;
                  uStack_80 = 0;
                  local_a0 = &DAT_0029b1fb;
                    /* try { // try from 010abc04 to 010abcf3 has its CatchHandler @ 010abe6c */
                  FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
                  plVar4 = plVar4 + 8;
                  uStack_a8 = uStack_70;
                  local_b0 = local_78;
                  FUN_0117db64(plVar4,&local_b0);
                  uStack_c8 = CONCAT44(uStack_7c,uStack_80);
                  local_d0 = local_88;
                  local_c0 = "ali::network::communicator2::connect_socket";
                  local_b8 = 0x2b;
                  FUN_0117d7a0(plVar4,&local_c0,&local_d0);
                  FUN_0117dc58(plVar4,&local_e0);
                  plVar4 = local_130;
                  local_e0 = &DAT_0029b1fb;
                  local_78 = (char *)0x0;
                  uStack_70 = uStack_70 & 0xffffffff00000000;
                  uStack_d8 = 3;
                  uStack_98 = CONCAT44(uStack_d4,3);
                  local_88 = (undefined *)0x0;
                  uStack_80 = 0;
                  local_a0 = &DAT_0029b1fb;
                  FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
                  plVar4 = plVar4 + 8;
                  uStack_a8 = uStack_70;
                  local_b0 = local_78;
                  FUN_0117db64(plVar4,&local_b0);
                  uStack_c8 = CONCAT44(uStack_7c,uStack_80);
                  local_d0 = local_88;
                  local_c0 = "\nQuerying DNS AAAA record.";
                  local_b8 = 0x1a;
                  FUN_0117d7a0(plVar4,&local_c0,&local_d0);
                  FUN_0117dc58(plVar4,&local_e0);
                  local_88 = &DAT_0029b1fb;
                  uStack_70._0_4_ = 9;
                  local_78 = "Socket Id";
                  uStack_80 = 3;
                    /* try { // try from 010abd14 to 010abd27 has its CatchHandler @ 010abe54 */
                  uVar3 = FUN_008e24ac(&local_130,&local_78,&local_88,lVar8 + 8);
                  uStack_70 = CONCAT44(uStack_70._4_4_,9);
                  local_88 = &DAT_0029b1fb;
                  uStack_80 = 3;
                  local_78 = "Host Name";
                    /* try { // try from 010abd40 to 010abd4f has its CatchHandler @ 010abe50 */
                  FUN_008ad3f0(uVar3,&local_78,&local_88,lVar8 + 0x78);
                }
                FUN_0109275c(&local_130);
                bVar10 = false;
                unaff_x22 = 1;
                goto LAB_010abac8;
              }
            }
          }
        }
        else {
          uVar1 = *(int *)(puVar11 + 1) - 1;
          if (uVar1 != 0) {
            if (((long)(int)uVar1 & 0x7ffffffffffffffU) * 2 < 9) {
                    /* WARNING: Could not recover jumptable at 0x010ab724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)((long)*(int *)(&DAT_00319354 + ((long)(int)uVar1 & 0x7ffffffffffffffU) * 8)
                        + 0x10ab718))();
              return;
            }
            memmove((void *)*puVar11,(void *)((long)*puVar11 + 0x20),
                    -(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5);
          }
          iVar2 = *(int *)(puVar11 + 1);
          *(int *)(puVar11 + 1) = iVar2 + -1;
          if (iVar2 + -1 == 0) goto LAB_010ab984;
LAB_010ab9d0:
          lVar5 = *(long *)(*(long *)(param_1 + 0x188) + lVar9 * 8);
                    /* try { // try from 010ab9e4 to 010ab9e7 has its CatchHandler @ 010abe94 */
          iVar2 = (**(code **)(**(long **)(lVar5 + 0xb0) + 0x58))();
          if (iVar2 == 1) {
            plVar4 = *(long **)(lVar5 + 0xb0);
          }
          else {
            if (*(long *)(lVar5 + 0xb8) == 0) {
              uVar3 = *(undefined8 *)(lVar5 + 0xb0);
              *(undefined8 *)(lVar5 + 0xb0) = 0;
              *(undefined8 *)(lVar5 + 0xb8) = uVar3;
            }
                    /* try { // try from 010aba58 to 010aba7b has its CatchHandler @ 010abe94 */
            FUN_010aa5d0(param_1,lVar5,param_2);
            plVar4 = *(long **)(lVar5 + 0xb0);
            if (plVar4 == (long *)0x0) goto LAB_010abd64;
          }
          iVar2 = (**(code **)(*plVar4 + 0x58))();
          if (iVar2 == 1) {
            if (((*(char *)(lVar8 + 0x28) == '\0') ||
                (plVar4 = *(long **)(lVar8 + 0x18), plVar4 == (long *)0x0)) || ((int)plVar4[1] == 0)
               ) {
              bVar10 = true;
              uVar3 = *(undefined8 *)(**(long **)(lVar8 + 0x20) + 0x18);
              *(undefined8 *)(lVar8 + 0x94) = *(undefined8 *)(**(long **)(lVar8 + 0x20) + 0x20);
              *(undefined8 *)(lVar8 + 0x8c) = uVar3;
            }
            else {
              bVar10 = true;
              *(undefined4 *)(lVar8 + 0x88) = *(undefined4 *)(*plVar4 + 0x18);
            }
LAB_010abac8:
            *(undefined1 *)(lVar8 + 0x2b) = 0;
            goto LAB_010abd6c;
          }
        }
LAB_010abd64:
        bVar10 = false;
        unaff_x22 = 0;
      }
      else {
        lVar5 = *(long *)(*(long *)(param_1 + 0x188) + lVar9 * 8);
                    /* try { // try from 010ab6c4 to 010ab6c7 has its CatchHandler @ 010abe98 */
        iVar2 = (**(code **)(**(long **)(lVar5 + 0xb0) + 0x58))();
        if (iVar2 == 1) {
          plVar4 = *(long **)(lVar5 + 0xb0);
        }
        else {
          if (*(long *)(lVar5 + 0xb8) == 0) {
            uVar3 = *(undefined8 *)(lVar5 + 0xb0);
            *(undefined8 *)(lVar5 + 0xb0) = 0;
            *(undefined8 *)(lVar5 + 0xb8) = uVar3;
          }
                    /* try { // try from 010ab840 to 010ab8ff has its CatchHandler @ 010abe98 */
          FUN_010aa5d0(param_1,lVar5,param_2);
          plVar4 = *(long **)(lVar5 + 0xb0);
          if (plVar4 == (long *)0x0) goto LAB_010abd64;
        }
        iVar2 = (**(code **)(*plVar4 + 0x58))();
        if (iVar2 != 1) goto LAB_010abd64;
        lVar5 = *(long *)(lVar8 + 0x30);
        uVar1 = *(int *)(lVar8 + 0x38) - 1;
        uVar7 = (ulong)uVar1;
        if (uVar1 == 0) {
          iVar2 = 0;
        }
        else {
          do {
            FUN_0121cd54(lVar5,lVar5 + 0x38,0,0x7fffffff);
            *(undefined8 *)(lVar5 + 0x18) = *(undefined8 *)(lVar5 + 0x50);
            *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(lVar5 + 0x48);
            *(undefined8 *)(lVar5 + 0x1e) = *(undefined8 *)(lVar5 + 0x56);
            FUN_0121cd54(lVar5 + 0x28,lVar5 + 0x60,0,0x7fffffff);
            uVar7 = uVar7 - 1;
            lVar5 = lVar5 + 0x38;
          } while (uVar7 != 0);
          lVar5 = *(long *)(lVar8 + 0x30);
          iVar2 = *(int *)(lVar8 + 0x38) + -1;
        }
        *(int *)(lVar8 + 0x38) = iVar2;
        lVar5 = lVar5 + (long)iVar2 * 0x38;
        FUN_0121c4d4(lVar5 + 0x28);
        uVar3 = FUN_0121c4d4(lVar5);
        FUN_010ae49c(uVar3,lVar8);
        bVar10 = false;
        unaff_x22 = 1;
      }
LAB_010abd6c:
      if ((int)local_e8 != 0) {
        iVar2 = (int)local_e8 + -1;
        local_e8 = CONCAT44(local_e8._4_4_,iVar2);
        FUN_0121c4d4((long)local_f0 + (long)iVar2 * 0x30 + 0x20);
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          lVar5 = (long)(int)local_e8;
          local_e8._4_4_ = (int)(local_e8 >> 0x20);
          local_e8 = CONCAT44(local_e8._4_4_,(int)(lVar5 + -1));
          FUN_0121c4d4((long)local_f0 + (lVar5 + -1) * 0x30 + 0x20);
        }
      }
    }
    if (local_e8._4_4_ != 0) {
      memset(local_f0,0,(long)local_e8._4_4_ * 0x30);
    }
    if (local_f0 != (void *)0x0) {
      operator_delete__(local_f0);
    }
    if (!bVar10) {
      if ((unaff_x22 & 1) == 0) {
        plVar4 = *(long **)(lVar8 + 0xb8);
        if (plVar4 != (long *)0x0) {
          plVar6 = *(long **)(lVar8 + 0xb0);
          *(long **)(lVar8 + 0xb0) = plVar4;
          *(undefined8 *)(lVar8 + 0xb8) = 0;
          if ((plVar6 != plVar4) && (plVar6 != (long *)0x0)) {
            (**(code **)(*plVar6 + 8))();
          }
        }
        FUN_0109f05c(lVar8 + 200);
        FUN_0109f158(lVar8 + 0xf8);
        FUN_0109f158(lVar8 + 0xe0);
      }
      return;
    }
  } while( true );
}

