// rea decompile_all
// name: FUN_0028feb0
// address: 0x28feb0
// body: available
// range: 0x28feb0-0x29020f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0028feb0(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  uint local_e4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  int *local_60;
  long lStack_58;
  
  lVar12 = *(long *)(param_2 + 0x28);
  uVar4 = FUN_003d9114(param_1,param_2,0,&lStack_58);
  if ((((((int)uVar4 == 0) && (uVar4 = FUN_003d9114(param_1,param_2,1,&local_60), (int)uVar4 == 0))
       && (uVar4 = FUN_003d9114(param_1,param_2,2,&uStack_68), (int)uVar4 == 0)) &&
      ((uVar4 = FUN_003d9114(param_1,param_2,3,&local_70), (int)uVar4 == 0 &&
       (uVar4 = FUN_003d9114(param_1,param_2,5,&uStack_78), (int)uVar4 == 0)))) &&
     ((uVar4 = FUN_003d9114(param_1,param_2,6,&local_80), (int)uVar4 == 0 &&
      (uVar4 = FUN_003d9114(param_1,param_2,7,&uStack_88), (int)uVar4 == 0)))) {
    lVar5 = FUN_003d90c8(param_1,param_2,9);
    lVar6 = FUN_003d90c8(param_1,param_2,10);
    uVar7 = FUN_003d90c8(param_1,param_2,0xb);
    uVar8 = FUN_003d91b4(param_1,param_2,4);
    uVar9 = FUN_003d91b4(param_1,param_2,8);
    uVar4 = FUN_003d9270(param_1,param_2,0,&local_90);
    if ((int)uVar4 == 0) {
      if (*(char *)(lVar12 + 8) == '\0') {
        uVar10 = FUN_003d9224(param_1,param_2,1);
      }
      else {
        uVar10 = 0;
      }
      iVar3 = *local_60;
      lVar1 = lVar5;
      if (lVar5 == 0 || lVar6 != 0) {
        lVar1 = lStack_58;
      }
      lVar2 = 0;
      if (lVar5 == 0 || lVar6 != 0) {
        lVar2 = lVar5;
      }
      if ((iVar3 == 9) || (iVar3 == 3)) {
        uVar4 = FUN_003d935c(param_1,param_2,0,&uStack_98);
        if (((int)uVar4 == 0) &&
           (uVar4 = FUN_003d935c(param_1,param_2,1,&local_a0), (int)uVar4 == 0)) {
          local_e4 = FUN_003d935c(param_1,param_2,2,&uStack_a8);
          if (local_e4 == 0) {
            local_e4 = FUN_003d935c(param_1,param_2,3,&local_b0);
            if (local_e4 == 0) {
              local_e4 = FUN_003d935c(param_1,param_2,5,&uStack_b8);
              if (local_e4 == 0) {
                local_e4 = FUN_003d935c(param_1,param_2,4,&local_c0);
                if (local_e4 == 0) {
                  local_e4 = FUN_003d935c(param_1,param_2,6,&uStack_c8);
                  if (local_e4 == 0) {
                    local_e4 = FUN_003d935c(param_1,param_2,7,&local_d0);
                    if (local_e4 == 0) {
                      if (lVar6 == 0) {
                        uVar11 = 0;
                      }
                      else {
                        uVar11 = FUN_003d9310(param_1,param_2,8);
                      }
                      FUN_0028f588(lStack_58,lVar1,local_60,uStack_68,local_70,uStack_78,local_80,
                                   uStack_88,lVar2,lVar6,uVar7,lVar12,local_b0,uStack_98,uVar11,
                                   local_a0,uVar8,local_90,uStack_a8,uVar9,uVar10,uStack_b8,local_c0
                                   ,uStack_c8,local_d0,*(long *)(param_2 + 0x20) + 4,
                                   *(long *)(param_2 + 0x20) + 5);
                    }
                  }
                }
              }
            }
          }
          uVar4 = (ulong)local_e4;
        }
      }
      else if (iVar3 == 1) {
        FUN_0028eea0(lStack_58,lVar1,local_60,uStack_68,local_70,uStack_78,local_80,uStack_88,lVar2,
                     lVar6,uVar7,lVar12,uVar8,local_90,uVar9,uVar10);
        uVar4 = 0;
      }
      else {
        (**(code **)(param_1 + 0x28))(param_1,"Type not currently supported.");
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}

