// rea decompile_all
// name: FUN_001bdfb8
// address: 0x1bdfb8
// body: available
// range: 0x1bdfb8-0x1be2db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bdfb8(undefined8 *param_1,long param_2,long *param_3,uint param_4,long *param_5)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int *local_4c8;
  int *piStack_4c0;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined1 auStack_480 [232];
  undefined1 auStack_398 [232];
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined1 auStack_298 [232];
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  long *local_178 [29];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  param_5[1] = *param_5;
  FUN_001bdb2c(&local_4c8,(param_3[1] - *param_3) / 0x3c);
  iVar6 = 0;
  for (piVar2 = local_4c8; piStack_4c0 != piVar2; piVar2 = piVar2 + 1) {
    *piVar2 = iVar6;
    iVar6 = iVar6 + 1;
  }
  local_178[0] = param_3;
  FUN_001c0290(local_4c8,piStack_4c0,local_178);
  piVar2 = local_4c8;
  do {
    if (piVar2 == piStack_4c0) break;
    lVar8 = (long)*piVar2;
    uVar9 = 0;
    while( true ) {
      lVar1 = *param_5;
      lVar3 = *param_3;
      if ((ulong)((param_5[1] - lVar1) / 0x3c) <= uVar9) break;
      local_498 = 0;
      uStack_490 = 0;
      local_488 = 0;
      local_4b0 = 0;
      uStack_4a8 = 0;
      local_4a0 = 0;
      for (lVar7 = 0x18; lVar7 != -8; lVar7 = lVar7 + -8) {
        FUN_001bf1f8(lVar3 + lVar8 * 0x3c + lVar7);
        FUN_001c0be0(&local_498);
        FUN_001bf1f8(lVar1 + uVar9 * 0x3c + lVar7);
        FUN_001c0be0(&local_4b0);
      }
      uStack_88 = 0;
      local_90 = 0;
      local_80 = 0;
      FUN_001bf3d8(local_178,&local_498);
      FUN_001bf398(&local_90,local_178);
      FUN_001bf418(local_178);
      uStack_188 = uStack_88;
      local_190 = local_90;
      local_90 = 0;
      uStack_88 = 0;
      local_180 = local_80;
      local_80 = 0;
      FUN_002085d0(local_178,&local_190,0);
      FUN_001bf5f4(&local_190);
      uStack_1a8 = 0;
      local_1b0 = 0;
      local_1a0 = 0;
      FUN_001bf3d8(auStack_298,&local_4b0);
      FUN_001bf398(&local_1b0,auStack_298);
      FUN_001bf418(auStack_298);
      uStack_2a8 = uStack_1a8;
      local_2b0 = local_1b0;
      local_1b0 = 0;
      uStack_1a8 = 0;
      local_2a0 = local_1a0;
      local_1a0 = 0;
      FUN_002085d0(auStack_298,&local_2b0,0);
      FUN_001bf5f4(&local_2b0);
      FUN_00208578(auStack_398);
      FUN_0020a434(auStack_398,local_178,auStack_298);
      FUN_00208578(auStack_480);
      FUN_002097bc(auStack_480,local_178,auStack_298);
      dVar12 = (double)FUN_00209694(auStack_480);
      dVar13 = (double)FUN_00209694(auStack_398);
      FUN_0020893c(auStack_480);
      FUN_0020893c(auStack_398);
      FUN_0020893c(auStack_298);
      FUN_001bf5f4(&local_1b0);
      FUN_0020893c(local_178);
      FUN_001bf5f4(&local_90);
      FUN_001ab3e8(&local_4b0);
      FUN_001ab3e8(&local_498);
      if (*(float *)(param_2 + 100) <= (float)(dVar12 / dVar13)) {
        if ((param_4 & 1) != 0) {
          fVar10 = (float)FUN_001c131c(*param_3 + lVar8 * 0x3c);
          fVar11 = (float)FUN_001c131c(*param_5 + (uVar9 & 0xffffffff) * 0x3c);
          if (fVar11 < fVar10) {
            puVar4 = (undefined8 *)(*param_3 + lVar8 * 0x3c);
            uVar20 = puVar4[3];
            uVar19 = puVar4[2];
            uVar15 = puVar4[5];
            uVar14 = puVar4[4];
            uVar16 = *(undefined8 *)((long)puVar4 + 0x2c);
            uVar18 = puVar4[1];
            uVar17 = *puVar4;
            puVar5 = (undefined8 *)(*param_5 + (uVar9 & 0xffffffff) * 0x3c);
            *(undefined8 *)((long)puVar5 + 0x34) = *(undefined8 *)((long)puVar4 + 0x34);
            *(undefined8 *)((long)puVar5 + 0x2c) = uVar16;
            puVar5[3] = uVar20;
            puVar5[2] = uVar19;
            puVar5[5] = uVar15;
            puVar5[4] = uVar14;
            puVar5[1] = uVar18;
            *puVar5 = uVar17;
          }
        }
        goto LAB_001be290;
      }
      uVar9 = uVar9 + 1;
    }
    FUN_001befdc(param_5,lVar3 + lVar8 * 0x3c);
LAB_001be290:
    piVar2 = piVar2 + 1;
  } while ((ulong)((param_5[1] - *param_5) / 0x3c) < (ulong)*(uint *)(param_2 + 0x5c));
  *param_1 = 0;
  FUN_001ab3e8(&local_4c8);
  FUN_001c0d38();
  return;
}

