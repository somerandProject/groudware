// rea decompile_all
// name: FUN_0023780c
// address: 0x23780c
// body: available
// range: 0x23780c-0x2379d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023780c(undefined8 *param_1,long param_2)

{
  undefined **ppuVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 local_40;
  undefined **local_38 [2];
  long *local_28;
  
  if (*(long *)(param_2 + 0x10) == 0) {
    *(undefined1 *)(param_2 + 0x90) = 0;
    local_38[0] = &PTR_PTR_004a0f48;
    ppuVar1 = &PTR_PTR_004a0f48;
    if (*(undefined ***)(param_2 + 0x100) != (undefined **)0x0) {
      ppuVar1 = *(undefined ***)(param_2 + 0x100);
    }
    uVar2 = *(undefined4 *)(ppuVar1 + 0xe);
    uVar3 = FUN_0023b968(param_2 + 0x158,param_2 + 0xe8);
    switch(uVar2) {
    case 1:
      FUN_00238bd0(uVar3,"Nnapi");
      FUN_00236424(uVar3);
      FUN_00238b84();
      plVar4 = (long *)FUN_00238c74(0x194);
      local_28 = plVar4;
      FUN_001ab3ac(local_40);
      FUN_001d1cc8();
      if ((plVar4 == (long *)0x0) || (*plVar4 == 0)) {
        FUN_001bc714(&local_28);
        *(undefined1 *)(param_2 + 0x90) = 1;
        goto switchD_00237878_default;
      }
      goto LAB_002379a4;
    case 2:
      FUN_00238bd0(uVar3,&DAT_0012fff6);
      FUN_00236424(uVar3);
      FUN_00238b84();
      uVar3 = 0x19b;
      break;
    case 3:
      FUN_00238bd0(uVar3,"Hexagon");
      FUN_00236424(uVar3);
      FUN_00238b84();
      uVar3 = 0x198;
      break;
    case 4:
      FUN_00238bd0(uVar3,"EdgeTpu");
      FUN_00236424(uVar3);
      FUN_00238b84();
      uVar3 = 0x19e;
      break;
    case 5:
      FUN_00238bd0(uVar3,"EdgeTpuCoral");
      FUN_00236424(uVar3);
      FUN_00238b84();
      uVar3 = 0x1a1;
      break;
    case 6:
      FUN_00238bd0(uVar3,"XNNPack");
      FUN_00236424(uVar3);
      FUN_00238b84();
      uVar3 = 0x1a4;
      break;
    default:
      goto switchD_00237878_default;
    }
    plVar4 = (long *)FUN_00238c74(uVar3);
    local_28 = plVar4;
    FUN_001ab3ac(local_40);
    FUN_001d1cc8();
    if ((plVar4 != (long *)0x0) && (*plVar4 != 0)) {
LAB_002379a4:
      FUN_001bb0c8(param_1,local_38);
      FUN_001c0bd8();
      return;
    }
    FUN_001c0b6c(local_38);
  }
switchD_00237878_default:
  *param_1 = 0;
  return;
}

