// rea decompile_all
// name: FUN_001e5280
// address: 0x1e5280
// body: available
// range: 0x1e5280-0x1e5463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001e5280(byte *param_1,undefined4 *param_2)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined4 extraout_w8;
  undefined4 extraout_w8_00;
  undefined4 extraout_w8_01;
  undefined4 extraout_w8_02;
  long extraout_x8;
  long extraout_x8_00;
  byte *pbVar5;
  ulong unaff_x21;
  undefined1 auStack_48 [24];
  undefined4 local_24;
  
  bVar2 = *param_1;
  uVar1 = (uint)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + 8);
  }
  if (0x10 < uVar1) {
    return 0;
  }
  if ((1 << (ulong)(uVar1 & 0x1f) & 0x18100U) == 0) {
    return 0;
  }
  if (uVar1 == 0x10) {
    pbVar5 = *(byte **)(param_1 + 0x10);
    if ((bVar2 & 1) == 0) {
      pbVar5 = param_1 + 1;
    }
    if (pbVar5[0xf] != 0x5a) {
      return 0;
    }
  }
  FUN_001bc7b8(auStack_48,param_1,0,4);
  FUN_001e5464(auStack_48,&local_24);
  uVar4 = FUN_001e54d8();
  if ((unaff_x21 & 1) != 0) {
    FUN_001e54e4(local_24,uVar4,4);
    *param_2 = extraout_w8;
    FUN_001bc7b8(auStack_48);
    FUN_001e5464(auStack_48,&local_24);
    uVar4 = FUN_001e54d8();
    if ((unaff_x21 & 1) != 0) {
      FUN_001e54e4(local_24,uVar4,6);
      param_2[1] = extraout_w8_00;
      FUN_001bc7b8(auStack_48);
      FUN_001e5464(auStack_48,&local_24);
      FUN_001e54d8();
      if ((unaff_x21 & 1) != 0) {
        param_2[2] = local_24;
        if ((int)uVar1 < 9) {
LAB_001e5414:
          if (uVar1 == 0x10) {
            FUN_001e54fc();
            bVar3 = *(char *)(extraout_x8_00 + 0xf) == 'Z';
          }
          else {
            bVar3 = false;
          }
          *(bool *)(param_2 + 6) = bVar3;
          FUN_00486a74(param_2 + 8,param_1);
          return 1;
        }
        uVar4 = FUN_001e54fc();
        if (*(char *)(extraout_x8 + 8) == 'T') {
          FUN_001e54e4(auStack_48,uVar4,9);
          FUN_001bc7b8();
          FUN_001e5464(auStack_48,&local_24);
          uVar4 = FUN_001e54d8();
          if ((unaff_x21 & 1) != 0) {
            FUN_001e54e4(local_24,uVar4,0xb);
            param_2[3] = extraout_w8_01;
            FUN_001bc7b8(auStack_48);
            FUN_001e5464(auStack_48,&local_24);
            uVar4 = FUN_001e54d8();
            if ((unaff_x21 & 1) != 0) {
              FUN_001e54e4(local_24,uVar4,0xd);
              param_2[4] = extraout_w8_02;
              FUN_001bc7b8(auStack_48);
              FUN_001e5464(auStack_48,&local_24);
              FUN_001e54d8();
              if ((unaff_x21 & 1) != 0) {
                param_2[5] = local_24;
                goto LAB_001e5414;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

