// rea decompile_all
// name: FUN_00245304
// address: 0x245304
// body: available
// range: 0x245304-0x24558b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00245304(long param_1,undefined8 param_2,long param_3,undefined4 *param_4,undefined8 param_5
                )

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  bool bVar4;
  code *pcVar5;
  undefined4 unaff_w24;
  uint uVar6;
  int unaff_w27;
  undefined4 unaff_w28;
  undefined8 local_118;
  undefined1 auStack_110 [8];
  long local_108;
  char local_f0;
  byte local_a8 [16];
  ulong local_98;
  undefined8 local_90;
  undefined8 local_88;
  uint local_7c;
  undefined1 auStack_78 [24];
  
  if (*(int *)(param_3 + 4) < 0x1d) {
LAB_0024532c:
    unaff_w27 = 1;
  }
  else {
    FUN_00245158(auStack_110,param_2);
    if (local_108 == 0) {
      if (local_f0 != '\0') {
        FUN_001aa058(auStack_78,"nnapi-reference");
        local_118 = (ulong)local_118._4_4_ << 0x20;
        (**(code **)(param_3 + 0xe0))(&local_118);
        for (uVar6 = 0; uVar6 < (uint)local_118; uVar6 = uVar6 + 1) {
          local_90 = 0;
          local_88 = 0;
          iVar1 = (**(code **)(param_3 + 0xe8))(uVar6,&local_88);
          if (iVar1 != 0) {
            FUN_0024df60();
            FUN_0024db1c();
LAB_00245574:
            FUN_0024ddc4();
            *param_4 = unaff_w24;
            FUN_00485e08(local_a8);
            FUN_0024e018();
            goto LAB_0024532c;
          }
          iVar1 = FUN_0024df04();
          if (iVar1 != 0) {
            FUN_0024df60();
            FUN_0024db1c();
            goto LAB_00245574;
          }
          uVar2 = FUN_001e4df8(auStack_78,local_90);
          if ((uVar2 & 1) != 0) {
            FUN_001ae3dc(param_5,&local_88);
          }
        }
        FUN_0024e018();
      }
      unaff_w27 = 0;
    }
    else {
      local_118 = 0;
      FUN_001aa058(auStack_78,local_108);
      local_7c = 0;
      (**(code **)(param_3 + 0xe0))(&local_7c);
      uVar6 = 0;
      do {
        if (local_7c <= uVar6) {
          pcVar5 = *(code **)(param_1 + 0x28);
          FUN_00250640(local_a8,param_3);
          uVar2 = (ulong)local_a8 | 1;
          if ((local_a8[0] & 1) != 0) {
            uVar2 = local_98;
          }
          (*pcVar5)(param_1,
                    "Could not find the specified NNAPI accelerator: %s. Must be one of: {%s}.",
                    local_108,uVar2);
          FUN_00485e08(local_a8);
          unaff_w27 = 1;
          break;
        }
        local_90 = 0;
        local_88 = 0;
        iVar1 = (**(code **)(param_3 + 0xe8))(uVar6,&local_88);
        if (iVar1 == 0) {
          iVar1 = FUN_0024df04();
          if (iVar1 != 0) {
            FUN_0024e158();
            pcVar5 = *(code **)(param_1 + 0x28);
            uVar3 = 0x243;
            goto LAB_002453ec;
          }
          uVar2 = FUN_001e2608(auStack_78,local_90);
          if ((uVar2 & 1) == 0) {
            bVar4 = true;
          }
          else {
            bVar4 = false;
            unaff_w27 = 0;
            local_118 = local_88;
          }
        }
        else {
          FUN_0024e158();
          pcVar5 = *(code **)(param_1 + 0x28);
          uVar3 = 0x23f;
LAB_002453ec:
          uVar2 = (ulong)local_a8 | 1;
          if ((local_a8[0] & 1) != 0) {
            uVar2 = local_98;
          }
          (*pcVar5)(param_1,"NN API returned error %s at line %d while %s.\n",uVar2,uVar3,
                    "Searching for target device");
          *param_4 = unaff_w28;
          FUN_00485e08(local_a8);
          bVar4 = false;
          unaff_w27 = 1;
        }
        uVar6 = uVar6 + 1;
      } while (bVar4);
      FUN_0024e018();
      if (unaff_w27 == 0) {
        FUN_001ae3dc(param_5,&local_118);
      }
    }
  }
  return unaff_w27;
}

