// rea decompile_all
// name: FUN_001bd300
// address: 0x1bd300
// body: available
// range: 0x1bd300-0x1bd48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1bd460 to 0x1c0d1c FUN_001c0d1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bd300(undefined8 param_1,long param_2,long param_3)

{
  byte bVar1;
  long *plVar2;
  undefined8 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong uVar6;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long *local_40;
  
  FUN_001bd48c(&local_70);
  FUN_001bafa8(&local_68,&local_70,"SetOptions(options)",0xbf,
               "photos/vision/barhopper/deep_learning/detector/barcode_detector_client.cc");
  plVar2 = local_58;
  local_58 = (long *)0x0;
  uStack_48 = uStack_60;
  local_50 = local_68;
  local_40 = plVar2;
  FUN_001bc714(&local_58);
  FUN_001ab3ac(local_70);
  if ((plVar2 == (long *)0x0) || (*plVar2 == 0)) {
    FUN_001c0b6c(&local_50);
    pbVar4 = (byte *)(*(ulong *)(param_3 + 0x30) & 0xfffffffffffffff8);
    bVar1 = *pbVar4;
    if ((bVar1 & 1) == 0) {
      if (bVar1 >> 1 == 0) goto LAB_001bd3d4;
LAB_001bd3b0:
      pbVar4 = (byte *)(*(ulong *)(param_2 + 0x40) & 0xfffffffffffffff8);
      if ((*pbVar4 & 1) == 0) {
        pbVar5 = pbVar4 + 1;
        uVar6 = (ulong)(*pbVar4 >> 1);
      }
      else {
        uVar6 = *(ulong *)(pbVar4 + 8);
        pbVar5 = *(byte **)(pbVar4 + 0x10);
      }
      uVar3 = FUN_0043b394();
      FUN_00439380(&local_50,pbVar5,uVar6,uVar3);
    }
    else {
      if (*(long *)(pbVar4 + 8) != 0) goto LAB_001bd3b0;
LAB_001bd3d4:
      pbVar4 = (byte *)(*(ulong *)(param_2 + 0x38) & 0xfffffffffffffff8);
      if ((*pbVar4 & 1) == 0) {
        if (*pbVar4 < 2) {
LAB_001bd464:
          FUN_0023d738(&local_50,199,
                       "photos/vision/barhopper/deep_learning/detector/barcode_detector_client.cc",
                       "!options_.model_file().empty()");
          goto LAB_001bd380;
        }
        pbVar4 = pbVar4 + 1;
      }
      else {
        if (*(long *)(pbVar4 + 8) == 0) goto LAB_001bd464;
        pbVar4 = *(byte **)(pbVar4 + 0x10);
      }
      uVar3 = FUN_0043b394();
      FUN_00439284(&local_50,pbVar4,uVar3);
    }
    uVar3 = local_50;
    local_50 = 0;
    FUN_001bc934(param_2 + 0x180,uVar3);
    FUN_001bb0c0(&local_50);
    FUN_001bd758(param_1,param_2);
  }
  else {
LAB_001bd380:
    FUN_001bb0c8(param_1,&local_50);
    FUN_001c0bd8();
  }
  FUN_001c0d38();
  FUN_001c0d1c();
  return;
}

