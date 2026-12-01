// rea decompile_all
// name: FUN_0043b654
// address: 0x43b654
// body: available
// range: 0x43b654-0x43b937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0043b654(long *param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  code *extraout_x8;
  int *piVar8;
  long lVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  long local_68 [3];
  undefined8 local_48;
  
  iVar2 = (**(code **)(*param_1 + 0x20))();
  if (iVar2 != 0) {
    return iVar2;
  }
  FUN_0021c41c(param_1[2]);
  FUN_0043c950();
  FUN_0021c41c(param_1[2]);
  FUN_0043c950();
  uVar3 = FUN_0021c41c(param_1[2]);
  local_48 = (long *)((ulong)local_48._4_4_ << 0x20);
  FUN_001bc35c(local_68,uVar3,&local_48);
  local_48 = param_1;
  puVar4 = (undefined8 *)(**(code **)(*(long *)param_1[2] + 0x48))();
  piVar1 = (int *)puVar4[1];
  for (piVar8 = (int *)*puVar4; piVar1 != piVar8; piVar8 = piVar8 + 1) {
    *(int *)(local_68[0] + (long)*piVar8 * 4) = *(int *)(local_68[0] + (long)*piVar8 * 4) + 1;
  }
  puVar4 = (undefined8 *)(**(code **)(*(long *)param_1[2] + 0x50))();
  piVar8 = (int *)*puVar4;
  piVar1 = (int *)puVar4[1];
LAB_0043b714:
  if (piVar1 != piVar8) {
    iVar2 = *piVar8;
    *(int *)(local_68[0] + (long)iVar2 * 4) = *(int *)(local_68[0] + (long)iVar2 * 4) + 1;
    if (iVar2 != -1) goto code_r0x0043b738;
    pcVar6 = *(code **)(param_1[1] + 0x28);
    auVar11._8_8_ = "%s:%d %s was not true.";
    auVar11._0_8_ = param_1[1];
LAB_0043b7c4:
    (*pcVar6)(auVar11._0_8_,auVar11._8_8_);
    goto LAB_0043b7c8;
  }
  puVar4 = (undefined8 *)(**(code **)(*(long *)param_1[2] + 0x40))();
  piVar8 = (int *)*puVar4;
  piVar1 = (int *)puVar4[1];
  goto LAB_0043b764;
code_r0x0043b738:
  iVar2 = FUN_0043b938(&local_48,0);
  piVar8 = piVar8 + 1;
  if (iVar2 != 0) goto LAB_0043b7c8;
  goto LAB_0043b714;
LAB_0043b764:
  if (piVar1 == piVar8) goto LAB_0043b7f4;
  iVar2 = *piVar8;
  if (iVar2 != -1) {
    *(int *)(local_68[0] + (long)iVar2 * 4) = *(int *)(local_68[0] + (long)iVar2 * 4) + 1;
    iVar2 = FUN_0043b938(&local_48,0);
    if (iVar2 != 0) goto LAB_0043b7c8;
  }
  piVar8 = piVar8 + 1;
  goto LAB_0043b764;
LAB_0043b7c8:
  iVar2 = 1;
  goto LAB_0043b7cc;
LAB_0043b7f4:
  for (uVar10 = 0; uVar5 = FUN_0043c8fc(), uVar10 < uVar5; uVar10 = uVar10 + 1) {
    puVar4 = (undefined8 *)FUN_0043c92c();
    piVar8 = (int *)*puVar4;
    for (lVar7 = 0; lVar7 < *piVar8; lVar7 = lVar7 + 1) {
      iVar2 = piVar8[lVar7 + 1];
      if (iVar2 != -1) {
        *(int *)(local_68[0] + (long)iVar2 * 4) = *(int *)(local_68[0] + (long)iVar2 * 4) + 1;
      }
    }
  }
  for (uVar10 = 0; uVar5 = FUN_0043c8fc(), uVar10 < uVar5; uVar10 = uVar10 + 1) {
    puVar4 = (undefined8 *)FUN_0043c92c();
    piVar8 = (int *)puVar4[1];
    lVar7 = 0;
    while (lVar7 < *piVar8) {
      iVar2 = FUN_0043b938(&local_48,uVar10 & 0xffffffff,piVar8[lVar7 + 1]);
      lVar7 = lVar7 + 1;
      if (iVar2 != 0) goto LAB_0043b7cc;
    }
    if ((char)param_1[0x1e] == '\0') {
      piVar8 = (int *)*puVar4;
      for (lVar7 = 0; lVar7 < *piVar8; lVar7 = lVar7 + 1) {
        iVar2 = piVar8[lVar7 + 1];
        lVar9 = (long)iVar2;
        if (((iVar2 != -1) &&
            (*(int *)(local_68[0] + lVar9 * 4) = *(int *)(local_68[0] + lVar9 * 4) + -1,
            *(int *)(local_68[0] + lVar9 * 4) == 0)) &&
           (*(int *)(param_1[6] + lVar9 * 4) != 0x7fffffff)) {
          if (*(int *)(param_1[9] + lVar9 * 4) != 0x7fffffff) {
            auVar11 = FUN_0043c90c(param_1[1]);
            pcVar6 = extraout_x8;
            goto LAB_0043b7c4;
          }
          *(int *)(param_1[9] + lVar9 * 4) = (int)uVar10;
        }
      }
    }
  }
  iVar2 = 0;
LAB_0043b7cc:
  FUN_001ab3e8(local_68);
  return iVar2;
}

