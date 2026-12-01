// rea decompile_all
// name: FUN_001fe954
// address: 0x1fe954
// body: available
// range: 0x1fe954-0x1feba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fe954(undefined8 param_1,long param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined **local_a0;
  double dStack_98;
  double dStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined **local_78;
  double local_70;
  double dStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  if (*(char *)(param_2 + 9) < '\x01') {
    if (((DAT_004aca90 & 1) == 0) && (iVar3 = FUN_00488f74(&DAT_004aca90), iVar3 != 0)) {
      DAT_004aca88 = 0.6154797086703871;
      FUN_004890d0(&DAT_004aca90);
    }
    local_78 = &PTR_FUN_00494298;
    uStack_58 = 0x3fe921fb54442d18;
    local_60 = 0xbfe921fb54442d18;
    dStack_68 = 0.7853981633974483;
    local_70 = -0.7853981633974483;
    switch(*(undefined1 *)(param_2 + 8)) {
    case 0:
      break;
    case 1:
      uStack_58 = 0x4002d97c7f3321d2;
      local_60 = 0x3fe921fb54442d18;
      break;
    case 2:
      uStack_58 = 0x400921fb54442d18;
      local_60 = 0xc00921fb54442d18;
      dStack_68 = 1.5707963267948966;
      local_70 = DAT_004aca88;
      break;
    case 3:
      uStack_58 = 0xc002d97c7f3321d2;
      local_60 = 0x4002d97c7f3321d2;
      break;
    case 4:
      uStack_58 = 0xbfe921fb54442d18;
      local_60 = 0xc002d97c7f3321d2;
      break;
    default:
      uStack_58 = 0x400921fb54442d18;
      local_60 = 0xc00921fb54442d18;
      dStack_68 = -DAT_004aca88;
      local_70 = -1.5707963267948966;
    }
    dStack_98 = 0.0;
    local_a0 = (undefined **)0x3cb0000000000000;
    FUN_001ff9f4(param_1,&local_78,&local_a0);
  }
  else {
    dVar6 = *(double *)(param_2 + 0x28);
    dVar7 = *(double *)(param_2 + 0x18) + *(double *)(param_2 + 0x20);
    dVar8 = dVar6 + *(double *)(param_2 + 0x30);
    FUN_001feba8((long)*(char *)(param_2 + 8));
    bVar1 = dVar7 < 0.0;
    if (dVar6 != 0.0) {
      bVar1 = dVar7 != 0.0 && dVar7 >= 0.0;
    }
    FUN_001febb0((long)*(char *)(param_2 + 8));
    bVar2 = dVar8 < 0.0;
    if (dVar6 != 0.0) {
      bVar2 = dVar8 != 0.0 && dVar8 >= 0.0;
    }
    dVar6 = (double)FUN_001febb8(param_2,bVar1,bVar2);
    dVar7 = (double)FUN_001febb8(param_2,bVar1 ^ 1U,bVar2 ^ 1U);
    dStack_98 = dVar7;
    dStack_90 = dVar6;
    if (dVar6 <= dVar7) {
      dStack_98 = dVar6;
      dStack_90 = dVar7;
    }
    uVar4 = FUN_001febf8(param_2,bVar1,bVar2 ^ 1U);
    uVar5 = FUN_001febf8(param_2,bVar1 ^ 1U,bVar2);
    local_88 = FUN_001ff624(uVar4);
    local_a0 = &PTR_FUN_00494298;
    uStack_a8 = 0x3cc0000000000000;
    local_b0 = 0x3cc0000000000000;
    uStack_80 = uVar5;
    FUN_001ff9f4(&local_78,&local_a0,&local_b0);
    FUN_001ffce0(param_1,&local_78);
  }
  return;
}

