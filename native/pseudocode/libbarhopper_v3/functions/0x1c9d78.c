// rea decompile_all
// name: FUN_001c9d78
// address: 0x1c9d78
// body: available
// range: 0x1c9d78-0x1c9f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001c9d78(long *param_1,int param_2,long *param_3)

{
  ulong uVar1;
  uint uVar2;
  bool bVar3;
  ulong uVar4;
  uint *puVar5;
  long lVar6;
  long local_118 [6];
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  undefined4 local_68 [8];
  undefined1 auStack_48 [24];
  
  if (((ulong)(param_3[1] - *param_3 >> 2) < (ulong)(long)param_2) ||
     (lVar6 = *param_1,
     (int)((ulong)(*(long *)(lVar6 + 0x28) - *(long *)(lVar6 + 0x20)) >> 2) - *(int *)(lVar6 + 4) <=
     param_2)) {
    return false;
  }
  local_68[0] = 0;
  FUN_001bc35c(auStack_48,(long)param_2,local_68);
  FUN_001c98b4(local_68,*param_1,param_3);
  uVar4 = FUN_001c9f98(param_1,local_68,auStack_48);
  FUN_001c9908(local_68);
  if ((uVar4 & 1) == 0) {
    FUN_001c98b4(local_68,*param_1,auStack_48);
    FUN_001c973c(auStack_88,*param_1);
    FUN_001c973c(auStack_a8,*param_1);
    FUN_001c97c0(auStack_c8,*param_1,param_2,1);
    FUN_001c9a00(auStack_e8,local_68);
    uVar4 = FUN_001ca04c(param_1,auStack_c8,auStack_e8,param_2,auStack_88,auStack_a8);
    FUN_001c9908(auStack_e8);
    FUN_001c9908(auStack_c8);
    if ((uVar4 & 1) == 0) {
      bVar3 = false;
    }
    else {
      local_118[3] = 0;
      local_118[4] = 0;
      local_118[5] = 0;
      uVar4 = FUN_001ca330(param_1,auStack_88,local_118 + 3);
      if ((uVar4 & 1) == 0) {
        bVar3 = false;
      }
      else {
        local_118[0] = 0;
        local_118[1] = 0;
        local_118[2] = 0;
        FUN_001ca404(param_1,auStack_a8,local_118 + 3,local_118);
        uVar4 = 0;
        while ((uVar1 = local_118[4] - local_118[3] >> 2, uVar4 < uVar1 &&
               (uVar2 = (int)((ulong)(param_3[1] - *param_3) >> 2) +
                        ~*(uint *)(*(long *)(*param_1 + 8) +
                                  (long)*(int *)(local_118[3] + uVar4 * 4) * 4), -1 < (int)uVar2)))
        {
          puVar5 = (uint *)FUN_001ca550(param_3,uVar2);
          lVar6 = uVar4 * 4;
          uVar4 = uVar4 + 1;
          *(uint *)(*param_3 + (ulong)uVar2 * 4) = *(uint *)(local_118[0] + lVar6) ^ *puVar5;
        }
        bVar3 = uVar1 <= uVar4;
        FUN_001ab3e8(local_118);
      }
      FUN_001ab3e8(local_118 + 3);
    }
    FUN_001c9908(auStack_a8);
    FUN_001c9908(auStack_88);
    FUN_001c9908(local_68);
  }
  else {
    bVar3 = true;
  }
  FUN_001ab3e8(auStack_48);
  return bVar3;
}

