// rea decompile_all
// name: FUN_001caae0
// address: 0x1caae0
// body: available
// range: 0x1caae0-0x1caca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001caae0(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  uint uVar1;
  ulong uVar2;
  int *piVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  int iVar10;
  undefined1 local_12c [4];
  undefined1 local_128;
  undefined7 uStack_127;
  undefined1 auStack_110 [8];
  long local_108 [3];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [120];
  long local_68;
  long lStack_60;
  
  FUN_001cb650(auStack_f0,param_1,param_2,param_3);
  uVar2 = FUN_001cb6a4(auStack_f0);
  if ((uVar2 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    iVar10 = 0;
    for (uVar2 = 0; uVar2 < (ulong)(lStack_60 - local_68 >> 5); uVar2 = uVar2 + 1) {
      piVar3 = (int *)FUN_001caca8(&local_68,uVar2);
      iVar10 = *piVar3 + iVar10;
    }
    local_128 = 0;
    FUN_001caccc(local_108,(long)iVar10,&local_128);
    uVar4 = FUN_001c94d0();
    FUN_001c9d70(auStack_110,uVar4);
    uVar2 = 0;
    uVar6 = lStack_60 - local_68;
    uVar7 = uVar6 >> 5 & 0xffffffff;
    if ((int)(uVar6 >> 5) < 1) {
      uVar7 = 0;
    }
    for (; uVar2 != uVar7; uVar2 = uVar2 + 1) {
      piVar3 = (int *)(local_68 + uVar2 * 0x20);
      plVar9 = (long *)(piVar3 + 2);
      local_12c[0] = 0;
      FUN_001caccc(&local_128,*(long *)(piVar3 + 4) - *plVar9,local_12c);
      uVar5 = FUN_001ca574(auStack_110,plVar9,(piVar3[4] - (int)*plVar9) - *piVar3,&local_128);
      if ((uVar5 & 1) == 0) {
        FUN_001ab3e8(&local_128);
        uVar1 = 0;
        goto LAB_001cac70;
      }
      uVar5 = uVar2;
      for (lVar8 = 0; lVar8 < *piVar3; lVar8 = lVar8 + 1) {
        *(undefined1 *)(local_108[0] + uVar5) =
             *(undefined1 *)(CONCAT71(uStack_127,local_128) + lVar8);
        uVar5 = uVar5 + ((long)(uVar6 * 0x8000000) >> 0x20);
      }
      FUN_001ab3e8(&local_128);
    }
    uVar1 = FUN_001cad14(local_108,auStack_e0,param_4,param_5);
LAB_001cac70:
    FUN_001ab8ec(auStack_110);
    FUN_001ab3e8(local_108);
  }
  FUN_001cb670(auStack_f0);
  return uVar1 & 1;
}

