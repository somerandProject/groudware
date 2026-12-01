// rea decompile_all
// name: FUN_0024a5c8
// address: 0x24a5c8
// body: available
// range: 0x24a5c8-0x24a7bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0024a5c8(long param_1,long *param_2,undefined8 param_3,long *param_4,long *param_5,
                int *param_6,long *param_7,undefined8 param_8)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long local_a8;
  long lStack_a0;
  undefined8 local_98;
  long *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar8 = *param_2;
  FUN_0043d264(&local_68,param_4);
  iVar3 = (**(code **)(param_1 + 0x98))(param_1,local_68,param_7,param_6);
  if (iVar3 == 0) {
    FUN_0024cf4c(lVar8 + 0x80);
    lVar6 = 0;
    lVar7 = -1;
    iVar9 = iVar3;
    do {
      lVar7 = lVar7 + 1;
      if (*param_6 <= lVar7) {
        if (param_5[1] - *param_5 != param_4[1] - *param_4) {
          FUN_0043d264(&local_90,param_5);
          iVar3 = (**(code **)(param_1 + 0x98))(param_1,local_90,param_7,param_6);
          FUN_0024a840(&local_90);
          if (iVar3 != 0) break;
        }
        iVar3 = 0;
        break;
      }
      lVar5 = *param_7;
      lVar1 = lVar5 + lVar6;
      uVar4 = FUN_004855e0(0x188);
      FUN_0024a7bc(uVar4,param_3,*(undefined8 *)(lVar8 + 0xe8));
      uStack_88 = *(undefined8 *)(lVar1 + 8);
      uStack_78 = *(undefined8 *)(lVar1 + 0x18);
      uStack_80 = *(undefined8 *)(lVar1 + 0x10);
      local_90 = param_2;
      local_70 = uVar4;
      iVar3 = FUN_00244ec8(uVar4,param_1,&local_90,param_8);
      if (iVar3 == 0) {
        local_a8 = 0;
        lStack_a0 = 0;
        local_98 = 0;
        iVar3 = FUN_00245dc4(local_70,param_1,&local_a8,param_8);
        if (iVar3 == 0) {
          FUN_00200788(param_5,param_5[1],local_a8,lStack_a0);
          uVar4 = local_70;
          if ((long)**(int **)(lVar5 + lVar6 + 8) == lStack_a0 - local_a8 >> 2) {
            local_70 = 0;
            FUN_00249aec(lVar8,lVar1,uVar4);
          }
          bVar2 = false;
          iVar3 = iVar9;
        }
        else {
          bVar2 = true;
          iVar3 = 1;
        }
        FUN_001ab3e8(&local_a8);
      }
      else {
        bVar2 = true;
      }
      lVar6 = lVar6 + 0x20;
      FUN_0024a838(&local_70);
      iVar9 = iVar3;
    } while (!bVar2);
  }
  FUN_0024a840(&local_68);
  return iVar3;
}

