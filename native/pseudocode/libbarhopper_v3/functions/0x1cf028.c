// rea decompile_all
// name: FUN_001cf028
// address: 0x1cf028
// body: available
// range: 0x1cf028-0x1cf1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cf028(undefined8 *param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  uVar1 = (uint)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar1 = *(uint *)(param_2 + 8);
  }
  FUN_001aa10c(&local_68);
  uVar8 = 0;
  do {
    iVar7 = (int)uVar8;
    if ((int)uVar1 <= iVar7) {
      param_1[2] = local_58;
      param_1[1] = uStack_60;
      *param_1 = local_68;
      FUN_001aa10c(&local_68);
LAB_001cf1d4:
      FUN_00485e08(&local_68);
      return;
    }
    pbVar2 = param_2 + 1;
    if ((*param_2 & 1) != 0) {
      pbVar2 = *(byte **)(param_2 + 0x10);
    }
    bVar3 = pbVar2[iVar7];
    uVar5 = (ulong)bVar3;
    if ((bVar3 < 0x30) && ((1L << (uVar5 & 0x3f) & 0x883000000000U) != 0)) {
      uVar8 = (long)iVar7 + 1;
      bVar4 = pbVar2[uVar8];
      uVar6 = (uint)bVar4;
      if (bVar3 == 0x24) {
        if (0x19 < uVar6 - 0x41) goto LAB_001cf1c4;
        uVar5 = (ulong)(uVar6 - 0x40);
      }
      else if (bVar3 == 0x25) {
        if (uVar6 - 0x41 < 5) {
          uVar5 = (ulong)(uVar6 - 0x26);
        }
        else if (uVar6 - 0x46 < 5) {
          uVar5 = (ulong)(uVar6 - 0xb);
        }
        else if (uVar6 - 0x4b < 5) {
          uVar5 = (ulong)(uVar6 + 0x10);
        }
        else if (uVar6 - 0x50 < 5) {
          uVar5 = (ulong)(uVar6 + 0x2b);
        }
        else {
          if (5 < uVar6 - 0x55) goto LAB_001cf1c4;
          uVar5 = 0x7f7f7f604000 >> (((ulong)(uVar6 - 0x55) & 7) << 3);
        }
      }
      else if (bVar3 == 0x2f) {
        if (uVar6 - 0x41 < 0xf) {
          uVar5 = (ulong)(uVar6 - 0x20);
        }
        else {
          if (uVar6 != 0x5a) goto LAB_001cf1c4;
          uVar5 = 0x3a;
        }
      }
      else if (bVar3 == 0x2b) {
        if (0x19 < bVar4 - 0x41) {
LAB_001cf1c4:
          FUN_001aa058(param_1,&DAT_0013724d);
          goto LAB_001cf1d4;
        }
        uVar5 = (ulong)(bVar4 + 0x20);
      }
      else {
        uVar5 = 0;
      }
    }
    FUN_00486608(&local_68,uVar5);
    uVar8 = (ulong)((int)uVar8 + 1);
  } while( true );
}

