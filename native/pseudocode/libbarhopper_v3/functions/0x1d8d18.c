// rea decompile_all
// name: FUN_001d8d18
// address: 0x1d8d18
// body: available
// range: 0x1d8d18-0x1d9093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001d8d18(undefined8 *param_1,int param_2,long *param_3,long *param_4)

{
  bool bVar1;
  void *__ptr;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long local_1a0 [10];
  undefined1 auStack_150 [32];
  undefined1 auStack_130 [32];
  long local_110 [3];
  undefined1 auStack_f8 [32];
  undefined4 local_d8 [8];
  undefined1 auStack_b8 [32];
  long local_98 [3];
  undefined1 auStack_80 [32];
  void *local_58;
  
  FUN_001d8554(auStack_80,*param_1,param_4);
  FUN_001bdb2c(local_98,(long)param_2);
  lVar8 = 0;
  bVar1 = false;
  for (lVar9 = 0; 0 < param_2 + lVar9; lVar9 = lVar9 + -1) {
    uVar2 = FUN_001d8464(*param_1,param_2 + (int)lVar9);
    iVar3 = FUN_001d870c(auStack_80,uVar2);
    bVar1 = (bool)(bVar1 | iVar3 != 0);
    *(int *)(local_98[0] + lVar8) = iVar3;
    lVar8 = lVar8 + 4;
  }
  if (bVar1) {
    FUN_001d83ac(auStack_b8,*param_1);
    for (uVar7 = 0; uVar7 < (ulong)(param_3[1] - *param_3 >> 2); uVar7 = uVar7 + 1) {
      uVar2 = FUN_001d8464(*param_1,(int)((ulong)(param_4[1] - *param_4) >> 2) +
                                    ~*(uint *)(*param_3 + uVar7 * 4));
      local_1a0[6] = 0;
      local_1a0[7] = 0;
      local_1a0[8] = 0;
      local_d8[0] = FUN_001d8454(*param_1,0,uVar2);
      FUN_001ca644(local_1a0 + 6,local_d8);
      local_d8[0] = 1;
      FUN_001ca644(local_1a0 + 6,local_d8);
      FUN_001d8554(local_d8,*param_1,local_1a0 + 6);
      FUN_001d89fc(auStack_f8,auStack_b8,local_d8);
      FUN_001d8cb4(auStack_b8,auStack_f8);
      FUN_001c9908(auStack_f8);
      FUN_001c9908(local_d8);
      FUN_001ab3e8(local_1a0 + 6);
    }
    FUN_001d8554(local_d8,*param_1,local_98);
    local_58 = (void *)0x0;
    uVar7 = FUN_001d83b8(*param_1,param_2,1,&local_58);
    __ptr = local_58;
    if ((uVar7 & 1) == 0) {
      if (local_58 != (void *)0x0) {
        FUN_001c9908(local_58);
        free(__ptr);
      }
      uVar7 = 0xffffffff;
    }
    else {
      local_110[0] = 0;
      local_110[1] = 0;
      local_110[2] = 0;
      FUN_001d8600(auStack_130,local_58);
      FUN_001d8600(auStack_150,local_d8);
      uVar7 = FUN_001d9094(param_1,auStack_130,auStack_150,param_2,local_110);
      FUN_001c9908(auStack_150);
      FUN_001c9908(auStack_130);
      if ((uVar7 & 1) == 0) {
        if (local_58 != (void *)0x0) {
          FUN_001d992c();
        }
        FUN_001d9934();
        uVar7 = 0xffffffff;
      }
      else {
        if (local_58 != (void *)0x0) {
          FUN_001d992c();
        }
        FUN_001d9934();
        FUN_001d8600(auStack_f8,local_110[0]);
        FUN_001d8600(local_1a0 + 6,local_110[0] + 0x20);
        local_1a0[3] = 0;
        local_1a0[4] = 0;
        local_1a0[5] = 0;
        FUN_001d93fc(param_1,auStack_f8,local_1a0 + 3);
        local_1a0[0] = 0;
        local_1a0[1] = 0;
        local_1a0[2] = 0;
        uVar7 = FUN_001d94c0(param_1,local_1a0 + 6,auStack_f8,local_1a0 + 3,local_1a0);
        if ((uVar7 & 1) == 0) {
LAB_001d901c:
          uVar7 = 0xffffffff;
        }
        else {
          uVar7 = 0;
          while( true ) {
            if ((ulong)(local_1a0[4] - local_1a0[3] >> 2) <= uVar7) break;
            if (*(int *)(local_1a0[3] + uVar7 * 4) == 0) goto LAB_001d901c;
            lVar8 = *param_4;
            lVar9 = param_4[1];
            uVar4 = FUN_001d8470(*param_1);
            iVar3 = (int)((ulong)(lVar9 - lVar8) >> 2) + ~uVar4;
            if (iVar3 < 0) goto LAB_001d901c;
            uVar6 = *param_1;
            puVar5 = (undefined4 *)FUN_001d9948(iVar3);
            uVar2 = FUN_001d8454(uVar6,*puVar5,*(undefined4 *)(local_1a0[0] + uVar7 * 4));
            puVar5 = (undefined4 *)FUN_001d9948();
            *puVar5 = uVar2;
            uVar7 = uVar7 + 1;
          }
          uVar7 = (ulong)(local_1a0[4] - local_1a0[3]) >> 2;
        }
        FUN_001ab3e8(local_1a0);
        FUN_001ab3e8(local_1a0 + 3);
        FUN_001c9908(local_1a0 + 6);
        FUN_001c9908(auStack_f8);
      }
      FUN_001d96dc(local_110);
    }
    FUN_001c9908(local_d8);
    FUN_001c9908(auStack_b8);
  }
  else {
    uVar7 = 0;
  }
  FUN_001ab3e8(local_98);
  FUN_001c9908(auStack_80);
  return uVar7 & 0xffffffff;
}

