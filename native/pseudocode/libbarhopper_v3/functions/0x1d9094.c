// rea decompile_all
// name: FUN_001d9094
// address: 0x1d9094
// body: available
// range: 0x1d9094-0x1d93fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001d9094(undefined8 *param_1,long param_2,long param_3,int param_4,undefined8 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__ptr;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  void *local_190 [4];
  undefined1 auStack_170 [32];
  undefined1 auStack_150 [32];
  undefined1 auStack_130 [32];
  undefined1 auStack_110 [32];
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [16];
  long local_c0;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [8];
  int *local_88;
  long lStack_80;
  undefined1 auStack_70 [8];
  int *local_68;
  long lStack_60;
  
  if ((int)((ulong)(*(long *)(param_2 + 0x10) - *(long *)(param_2 + 8)) >> 2) + -1 <
      (int)((ulong)(*(long *)(param_3 + 0x10) - *(long *)(param_3 + 8)) >> 2) + -1) {
    FUN_001d9678(param_2,param_3);
  }
  FUN_001d8600(auStack_70,param_2);
  FUN_001d8600(auStack_90,param_3);
  FUN_001d83a0(auStack_b0,*param_1);
  FUN_001d83ac(auStack_d0,*param_1);
  do {
    if ((int)((ulong)(lStack_80 - (long)local_88) >> 2) + -1 < param_4 / 2) {
      if (*(int *)(local_c0 + -4) != 0) {
        iVar5 = FUN_001d8488(*param_1);
        if (iVar5 != -0x80000000) {
          FUN_001d8b38(auStack_f0,auStack_d0,iVar5);
          FUN_001d8b38(auStack_110,auStack_90,iVar5);
          FUN_001d9704(param_5);
          FUN_001d96c8(param_5,auStack_f0);
          FUN_001d96c8(param_5,auStack_110);
          FUN_001c9908(auStack_110);
          FUN_001c9908(auStack_f0);
        }
        bVar4 = iVar5 != -0x80000000;
        goto LAB_001d93bc;
      }
      break;
    }
    FUN_001d8600(auStack_f0,auStack_70);
    FUN_001d8600(auStack_110,auStack_b0);
    FUN_001d8cb4(auStack_70,auStack_90);
    FUN_001d8cb4(auStack_b0,auStack_d0);
    if (*local_68 == 0) {
      bVar4 = true;
    }
    else {
      FUN_001d8cb4(auStack_90,auStack_f0);
      FUN_001d83a0(auStack_130,*param_1);
      iVar5 = FUN_001d8488(*param_1,local_68[((lStack_60 - (long)local_68) * -0x40000000 >> 0x20) +
                                             ((ulong)(lStack_60 - (long)local_68) >> 2)]);
      if (iVar5 == -0x80000000) {
LAB_001d91c4:
        bVar4 = true;
      }
      else {
        while( true ) {
          uVar7 = lStack_80 - (long)local_88;
          iVar1 = (int)(uVar7 >> 2) + -1;
          iVar2 = (int)((ulong)(lStack_60 - (long)local_68) >> 2) + -1;
          iVar3 = iVar1 - iVar2;
          if ((iVar1 < iVar2) || (*local_88 == 0)) break;
          uVar6 = FUN_001d84b4(*param_1,local_88[((long)(uVar7 * -0x40000000) >> 0x20) +
                                                 (uVar7 >> 2)],iVar5);
          local_190[0] = (void *)0x0;
          uVar7 = FUN_001d83b8(*param_1,iVar3,uVar6,local_190);
          if ((uVar7 & 1) == 0) {
            if (local_190[0] != (void *)0x0) {
              FUN_001d992c();
              FUN_001d9934();
            }
            goto LAB_001d91c4;
          }
          FUN_001d87d4(auStack_150,auStack_130,local_190[0]);
          FUN_001d995c(auStack_130);
          FUN_001d9954();
          __ptr = local_190[0];
          if (local_190[0] != (void *)0x0) {
            FUN_001c9908(local_190[0]);
          }
          free(__ptr);
          FUN_001d8c04(auStack_170,auStack_70,iVar3,uVar6);
          FUN_001d88f4(auStack_150,auStack_90,auStack_170);
          FUN_001d995c(auStack_90);
          FUN_001d9954();
          FUN_001c9908(auStack_170);
        }
        FUN_001d89fc(local_190,auStack_130,auStack_b0);
        FUN_001d88f4(auStack_170,local_190,auStack_110);
        FUN_001d8964(auStack_150,auStack_170);
        FUN_001d995c(auStack_d0);
        FUN_001d9954();
        FUN_001c9908(auStack_170);
        FUN_001c9908(local_190);
        bVar4 = false;
      }
      FUN_001c9908(auStack_130);
    }
    FUN_001c9908(auStack_110);
    FUN_001c9908(auStack_f0);
  } while (!bVar4);
  bVar4 = false;
LAB_001d93bc:
  FUN_001c9908(auStack_d0);
  FUN_001c9908(auStack_b0);
  FUN_001c9908(auStack_90);
  FUN_001c9908(auStack_70);
  return bVar4;
}

