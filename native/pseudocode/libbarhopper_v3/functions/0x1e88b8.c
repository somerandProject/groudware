// rea decompile_all
// name: FUN_001e88b8
// address: 0x1e88b8
// body: available
// range: 0x1e88b8-0x1e9563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e8978 to 0x1e7d94 FUN_001e7d94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e92d0 to 0x1ea03c FUN_001ea03c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e9374 to 0x1e85d0 FUN_001e85d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e93cc to 0x1e83d8 FUN_001e83d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e88b8(long param_1,uint param_2,uint param_3,uint param_4,long param_5,int param_6,
                 uint param_7,uint param_8,undefined4 param_9)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *__ptr;
  code *UNRECOVERED_JUMPTABLE_00;
  code *pcVar7;
  long lVar8;
  ulong uVar9;
  void *__s;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined8 in_stack_ffffffffffffff30;
  undefined8 local_70;
  undefined8 local_68;
  
  uVar5 = (uint)((ulong)in_stack_ffffffffffffff30 >> 0x20);
  uVar2 = FUN_001ebdf8(param_3,param_4,param_7,param_8,param_9);
  if ((int)param_4 < 0) {
    uVar4 = ~param_4;
    param_4 = -param_4;
    param_1 = param_1 + (ulong)uVar4 * (long)(int)param_2;
    param_2 = -param_2;
  }
  uVar9 = (ulong)param_2;
  if ((param_7 == param_3) && (param_4 == param_8)) {
    FUN_001e7d94(param_1,uVar9,param_5,param_6,param_7,param_8);
    return;
  }
  if ((param_7 == param_3) && (uVar2 != 3)) {
    uVar3 = FUN_001ebe94(param_4,param_8);
    FUN_001ebcd0(param_4,param_7,param_8,uVar9,param_6,param_1,param_5,0,(ulong)uVar5 << 0x20,uVar3,
                 1,uVar2);
    return;
  }
  uVar5 = -param_3;
  if (-1 < (int)param_3) {
    uVar5 = param_3;
  }
  if (((int)uVar5 < (int)param_7) || ((int)param_4 < (int)param_8)) {
    uVar4 = param_8 << 1;
  }
  else {
    if ((param_7 * 4 == param_3 * 3) && (param_4 * 3 == param_8 * 4)) {
      uVar5 = 0;
      if (uVar2 != 1) {
        uVar5 = param_2;
      }
      pcVar7 = FUN_001ea758;
      if (uVar2 != 0) {
        pcVar7 = FUN_001ea8a8;
      }
      UNRECOVERED_JUMPTABLE_00 = FUN_001ea758;
      if (uVar2 != 0) {
        UNRECOVERED_JUMPTABLE_00 = FUN_001eaeb8;
      }
      uVar4 = DAT_004a5950;
      if (DAT_004a5950 == 0) {
        uVar4 = FUN_001e7d7c();
      }
      if ((uVar4 >> 2 & 1) != 0) {
        UNRECOVERED_JUMPTABLE_00 = FUN_001e9a08;
        pcVar7 = FUN_001e9a08;
        if (uVar2 != 0) {
          UNRECOVERED_JUMPTABLE_00 = (code *)&LAB_001e9b20;
          pcVar7 = FUN_001e9a94;
        }
        if ((param_7 * -0x55555555 + 0x2aaaaaa8 >> 3 | param_7 * 0x60000000) < 0xaaaaaab) {
          UNRECOVERED_JUMPTABLE_00 = FUN_001ec298;
          pcVar7 = FUN_001ec298;
          if (uVar2 != 0) {
            UNRECOVERED_JUMPTABLE_00 = FUN_001ec328;
            pcVar7 = FUN_001ec2b4;
          }
        }
      }
      if (2 < (int)param_8) {
        lVar8 = (long)(int)param_2;
        lVar11 = (long)param_6;
        uVar9 = -(ulong)(param_2 >> 0x1f) & 0xfffffffe00000000 | uVar9 << 1;
        iVar6 = 0;
        do {
          (*pcVar7)(param_1,(long)(int)uVar5,param_5,param_7);
          (*UNRECOVERED_JUMPTABLE_00)(param_1 + lVar8,(long)(int)uVar5,param_5 + lVar11,param_7);
          param_5 = param_5 + lVar11 + lVar11;
          (*pcVar7)(param_1 + uVar9 + lVar8,(long)(int)-uVar5,param_5,param_7);
          iVar6 = iVar6 + 3;
          param_1 = param_1 + lVar8 + lVar8 + uVar9;
          param_5 = param_5 + lVar11;
        } while (iVar6 < (int)(param_8 - 2));
      }
      if ((int)param_8 % 3 == 1) {
        UNRECOVERED_JUMPTABLE_00 = pcVar7;
      }
      else {
        if ((int)param_8 % 3 != 2) {
          return;
        }
        (*pcVar7)(param_1,(long)(int)uVar5,param_5,param_7);
        param_1 = param_1 + (int)param_2;
        param_5 = param_5 + param_6;
      }
LAB_001e9490:
                    /* WARNING: Could not recover jumptable at 0x001e94ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1,0,param_5,param_7);
      return;
    }
    uVar4 = param_8 * 2;
    if ((param_3 == param_7 * 2) && (uVar4 == param_4)) {
      UNRECOVERED_JUMPTABLE_00 = FUN_001ea238;
      if (uVar2 != 1) {
        UNRECOVERED_JUMPTABLE_00 = FUN_001ea328;
      }
      pcVar7 = FUN_001ea160;
      if (uVar2 != 0) {
        pcVar7 = UNRECOVERED_JUMPTABLE_00;
      }
      lVar8 = param_1 + (int)param_2;
      if (uVar2 != 0) {
        lVar8 = param_1;
      }
      uVar5 = DAT_004a5950;
      if (DAT_004a5950 == 0) {
        uVar5 = FUN_001e7d7c();
      }
      if ((uVar5 >> 2 & 1) != 0) {
        UNRECOVERED_JUMPTABLE_00 = (code *)&LAB_001e9888;
        if (uVar2 != 1) {
          UNRECOVERED_JUMPTABLE_00 = FUN_001e98e8;
        }
        pcVar7 = (code *)&LAB_001e9828;
        if (uVar2 != 0) {
          pcVar7 = UNRECOVERED_JUMPTABLE_00;
        }
        if ((param_7 & 0xf) == 0) {
          UNRECOVERED_JUMPTABLE_00 = FUN_001ec1d0;
          if (uVar2 != 1) {
            UNRECOVERED_JUMPTABLE_00 = FUN_001ec1ec;
          }
          pcVar7 = FUN_001ec1b8;
          if (uVar2 != 0) {
            pcVar7 = UNRECOVERED_JUMPTABLE_00;
          }
        }
      }
      if ((int)param_8 < 1) {
        return;
      }
      uVar5 = 0;
      if (1 < uVar2) {
        uVar5 = param_2;
      }
      do {
        (*pcVar7)(lVar8,(long)(int)uVar5,param_5,param_7);
        lVar8 = lVar8 + (-(ulong)(param_2 >> 0x1f) & 0xfffffffe00000000 | uVar9 << 1);
        param_8 = param_8 - 1;
        param_5 = param_5 + param_6;
      } while (param_8 != 0);
      return;
    }
    if ((param_3 * 3 == param_7 * 8) && (param_4 * 3 == param_8 * 8)) {
      uVar5 = 0;
      if (uVar2 != 1) {
        uVar5 = param_2;
      }
      UNRECOVERED_JUMPTABLE_00 = FUN_001eb9bc;
      if (uVar2 != 0) {
        UNRECOVERED_JUMPTABLE_00 = FUN_001eb9f8;
      }
      pcVar7 = FUN_001eb9bc;
      if (uVar2 != 0) {
        pcVar7 = FUN_001ebb0c;
      }
      uVar4 = DAT_004a5950;
      if (DAT_004a5950 == 0) {
        uVar4 = FUN_001e7d7c();
      }
      if ((uVar4 >> 2 & 1) != 0) {
        pcVar7 = (code *)&LAB_001e9bac;
        UNRECOVERED_JUMPTABLE_00 = (code *)&LAB_001e9bac;
        if (uVar2 != 0) {
          pcVar7 = (code *)&LAB_001e9cc4;
          UNRECOVERED_JUMPTABLE_00 = (code *)&LAB_001e9c38;
        }
        if ((param_7 * -0x55555555 + 0x2aaaaaa8 >> 2 | param_7 * -0x40000000) < 0x15555555) {
          pcVar7 = FUN_001ec37c;
          UNRECOVERED_JUMPTABLE_00 = FUN_001ec37c;
          if (uVar2 != 0) {
            pcVar7 = FUN_001ec4a4;
            UNRECOVERED_JUMPTABLE_00 = FUN_001ec3a8;
          }
        }
      }
      if (2 < (int)param_8) {
        uVar9 = -(ulong)(param_2 >> 0x1f) & 0xfffffffe00000000 | uVar9 << 1;
        lVar8 = uVar9 + (long)(int)param_2;
        iVar6 = 0;
        lVar11 = (long)(int)uVar5;
        lVar12 = (long)param_6;
        do {
          (*UNRECOVERED_JUMPTABLE_00)(param_1,lVar11,param_5,param_7);
          (*UNRECOVERED_JUMPTABLE_00)(param_1 + lVar8,lVar11,param_5 + lVar12,param_7);
          param_5 = param_5 + lVar12 + lVar12;
          (*pcVar7)(param_1 + lVar8 * 2,lVar11,param_5,param_7);
          iVar6 = iVar6 + 3;
          param_5 = param_5 + lVar12;
          param_1 = param_1 + lVar8 + lVar8 + uVar9;
        } while (iVar6 < (int)(param_8 - 2));
      }
      if ((int)param_8 % 3 != 1) {
        if ((int)param_8 % 3 != 2) {
          return;
        }
        (*UNRECOVERED_JUMPTABLE_00)(param_1,(long)(int)uVar5,param_5,param_7);
        param_1 = param_1 + (long)(int)param_2 + (long)(int)param_2 * 2;
        param_5 = param_5 + param_6;
      }
      goto LAB_001e9490;
    }
    if ((param_7 * 4 == param_3) && (param_8 * 4 == param_4)) {
      if ((uVar2 == 3) || (uVar2 == 0)) {
        UNRECOVERED_JUMPTABLE_00 = FUN_001ea4e4;
        if (uVar2 != 0) {
          UNRECOVERED_JUMPTABLE_00 = FUN_001ea534;
        }
        lVar8 = param_1 + (long)(int)param_2 * 2;
        if (uVar2 != 0) {
          lVar8 = param_1;
        }
        uVar5 = DAT_004a5950;
        if (DAT_004a5950 == 0) {
          uVar5 = FUN_001e7d7c();
        }
        if ((uVar5 >> 2 & 1) != 0) {
          UNRECOVERED_JUMPTABLE_00 = FUN_001ec228;
          pcVar7 = FUN_001e9948;
          if (uVar2 != 0) {
            UNRECOVERED_JUMPTABLE_00 = FUN_001ec240;
            pcVar7 = FUN_001e99a8;
          }
          if ((param_7 & 7) != 0) {
            UNRECOVERED_JUMPTABLE_00 = pcVar7;
          }
        }
        if ((int)param_8 < 1) {
          return;
        }
        uVar5 = 0;
        if (1 < uVar2) {
          uVar5 = param_2;
        }
        do {
          (*UNRECOVERED_JUMPTABLE_00)(lVar8,(long)(int)uVar5,param_5,param_7);
          lVar8 = lVar8 + (-(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2);
          param_8 = param_8 - 1;
          param_5 = param_5 + param_6;
        } while (param_8 != 0);
        return;
      }
      goto LAB_001e9130;
    }
  }
  if ((uVar2 == 3) && ((int)uVar4 < (int)param_4)) {
    local_70 = 0;
    local_68 = 0;
    FUN_001ebea4(param_3,param_4,param_7,param_8,3,(long)&local_68 + 4,&local_68,(long)&local_70 + 4
                 ,&local_70);
    __ptr = malloc((ulong)(uVar5 * 2 + 0x3f));
    UNRECOVERED_JUMPTABLE_00 = (code *)&LAB_001e9740;
    if (local_70._4_4_ != 0x10000) {
      UNRECOVERED_JUMPTABLE_00 = (code *)&LAB_001e966c;
    }
    if ((local_70 & 0xffff00000000) != 0) {
      UNRECOVERED_JUMPTABLE_00 = FUN_001e9564;
    }
    uVar2 = DAT_004a5950;
    if (DAT_004a5950 == 0) {
      uVar2 = FUN_001e7d7c();
    }
    pcVar7 = FUN_001ec61c;
    if ((uVar5 & 0xf) != 0) {
      pcVar7 = FUN_001e9d50;
    }
    pcVar1 = FUN_001ebbd0;
    if ((uVar2 & 4) != 0) {
      pcVar1 = pcVar7;
    }
    if (0 < (int)param_8) {
      uVar2 = 0;
      __s = (void *)((long)__ptr + 0x3fU & 0xffffffffffffffc0);
      do {
        iVar6 = (int)(uint)local_68 >> 0x10;
        lVar8 = local_68 << 0x20;
        iVar10 = param_4 * 0x10000;
        if ((int)((int)local_70 + (uint)local_68) <= (int)(param_4 * 0x10000)) {
          iVar10 = (int)local_70 + (uint)local_68;
        }
        local_68 = CONCAT44(local_68._4_4_,iVar10);
        iVar6 = (iVar10 >> 0x10) - iVar6;
        lVar8 = param_1 + (lVar8 >> 0x30) * (long)(int)param_2;
        if (iVar6 < 2) {
          iVar6 = 1;
        }
        memset(__s,0,(ulong)(uVar5 * 2));
        iVar10 = iVar6;
        do {
          (*pcVar1)(lVar8,__s,uVar5);
          iVar10 = iVar10 + -1;
          lVar8 = lVar8 + (int)param_2;
        } while (iVar10 != 0);
        (*UNRECOVERED_JUMPTABLE_00)(param_7,iVar6,local_68._4_4_,local_70._4_4_,__s,param_5);
        uVar2 = uVar2 + 1;
        param_5 = param_5 + param_6;
      } while (uVar2 != param_8);
    }
    free(__ptr);
    return;
  }
LAB_001e9130:
  iVar6 = param_7 + 2;
  if (-1 < (int)(param_7 + 1)) {
    iVar6 = param_7 + 1;
  }
  if ((iVar6 >> 1 == param_3) && (uVar2 == 1)) {
    uVar2 = DAT_004a5950;
    if (DAT_004a5950 == 0) {
      uVar2 = FUN_001e7d7c();
    }
    uVar5 = param_4 - 1;
    UNRECOVERED_JUMPTABLE_00 = FUN_001e9e10;
    if ((uVar2 & 4) != 0) {
      UNRECOVERED_JUMPTABLE_00 = FUN_001e9e94;
    }
    if (param_8 - 1 == 0) {
      if ((int)uVar5 < 0) {
        uVar5 = param_4;
      }
                    /* WARNING: Could not recover jumptable at 0x001e91cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)
                (param_1 + (long)((int)uVar5 >> 1) * (long)(int)param_2,param_5,param_7);
      return;
    }
    iVar6 = FUN_001ebe94(uVar5,param_8 - 1);
    if (0 < (int)param_8) {
      uVar2 = 0x7fff;
      do {
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_1 + ((long)((ulong)uVar2 << 0x20) >> 0x30) * (long)(int)param_2,param_5,
                   param_7);
        param_5 = param_5 + param_6;
        param_8 = param_8 - 1;
        uVar2 = uVar2 + iVar6;
      } while (param_8 != 0);
    }
  }
  else {
    iVar10 = param_8 + 2;
    if (-1 < (int)(param_8 + 1)) {
      iVar10 = param_8 + 1;
    }
    if ((((uVar2 & 0xfffffffe) == 2) && (iVar6 >> 1 == param_3)) && (iVar10 >> 1 == param_4)) {
      uVar2 = DAT_004a5950;
      if (DAT_004a5950 == 0) {
        uVar2 = FUN_001e7d7c();
      }
      UNRECOVERED_JUMPTABLE_00 = FUN_001e9f38;
      if ((uVar2 & 4) != 0) {
        UNRECOVERED_JUMPTABLE_00 = FUN_001ea03c;
      }
      (*UNRECOVERED_JUMPTABLE_00)(param_1,0,param_5,0,param_7);
      lVar8 = (long)param_6;
      param_5 = param_5 + lVar8;
      if (1 < (int)param_4) {
        iVar6 = param_4 - 1;
        do {
          (*UNRECOVERED_JUMPTABLE_00)(param_1,(long)(int)param_2,param_5,lVar8,param_7);
          param_1 = param_1 + (int)param_2;
          iVar6 = iVar6 + -1;
          param_5 = param_5 + lVar8 * 2;
        } while (iVar6 != 0);
      }
      if ((param_8 & 1) == 0) {
        (*UNRECOVERED_JUMPTABLE_00)(param_1,0,param_5,0,param_7);
        return;
      }
    }
    else {
      if (((int)param_4 < (int)param_8) && (uVar2 != 0)) {
        FUN_001e85d0(param_3,param_4,param_7,param_8,uVar9,param_6,param_1,param_5);
        return;
      }
      if (uVar2 != 0) {
        FUN_001e83d8(param_3,param_4,param_7,param_8,uVar9,param_6,param_1,param_5);
        return;
      }
      local_70 = 0;
      local_68._0_4_ = 0;
      local_68._4_4_ = 0;
      FUN_001ebea4(param_3,param_4,param_7,param_8,0,(long)&local_68 + 4,&local_68,
                   (long)&local_70 + 4,&local_70);
      UNRECOVERED_JUMPTABLE_00 = FUN_001eb794;
      if (0x7fff < local_68._4_4_ || uVar5 * 2 != param_7) {
        UNRECOVERED_JUMPTABLE_00 = FUN_001eb734;
      }
      if (0 < (int)param_8) {
        while( true ) {
          param_8 = param_8 - 1;
          (*UNRECOVERED_JUMPTABLE_00)
                    (param_5,param_1 + ((long)((ulong)(uint)local_68 << 0x20) >> 0x30) *
                                       (long)(int)param_2,param_7,local_68._4_4_,local_70._4_4_);
          local_68._0_4_ = (uint)local_68 + (int)local_70;
          if (param_8 == 0) break;
          param_5 = param_5 + param_6;
        }
      }
    }
  }
  return;
}

