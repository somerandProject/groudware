// rea decompile_all
// name: FUN_003d6008
// address: 0x3d6008
// body: available
// range: 0x3d6008-0x3d638f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d6008(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined4 *puVar17;
  undefined1 *puVar18;
  int *piVar19;
  long lVar20;
  undefined8 uVar21;
  ulong uVar22;
  int iVar23;
  long lVar24;
  undefined8 local_b0;
  undefined1 *local_a8;
  undefined8 local_a0;
  int local_90;
  int iStack_8c;
  int local_88;
  undefined1 auStack_68 [8];
  
  FUN_003d6f38();
  iVar23 = *(int *)(param_2 + 0x30);
  iVar4 = *(int *)(param_2 + 0x34);
  iVar5 = *(int *)(param_2 + 0x5c);
  iVar12 = 0;
  if (iVar23 != 1) {
    iVar12 = 0x20 - (int)LZCOUNT(iVar23 + -1);
  }
  iVar7 = 0;
  if (iVar5 != 1) {
    iVar7 = 0x20 - (int)LZCOUNT(iVar5 + -1);
  }
  iVar3 = 0;
  if (iVar4 != 1) {
    iVar3 = 0x20 - (int)LZCOUNT(iVar4 + -1);
  }
  iVar12 = iVar7 + iVar3 + iVar12;
  if (iVar12 < 0x10) {
    iVar12 = 0xf;
  }
  iVar7 = 1 << (ulong)(iVar12 - 0xfU & 0x1f);
  iVar12 = FUN_003d6f38(param_1);
  if (iVar7 <= iVar12) {
    iVar12 = iVar7;
  }
  FUN_003d6f60(param_1);
  uVar14 = FUN_003d9094();
  FUN_0043b404(auStack_68);
  if ((iVar12 == 1) &&
     (uVar15 = FUN_003d69a0(iVar4,iVar5,iVar23,*(undefined1 *)(param_2 + 0x22),
                            *(undefined1 *)(param_2 + 0x4a),uVar14), (uVar15 & 1) != 0)) {
    uVar13 = FUN_003d7264(param_1);
    local_a0 = 0;
    local_b0 = (undefined1 *)
               CONCAT44(*(undefined4 *)(param_2 + 0xf4),*(undefined4 *)(param_2 + 0xbc));
    if (*(char *)(param_2 + 0x108) == '\0') {
      (**(code **)(param_2 + 8))(uVar13,param_2 + 0x20,param_2 + 0x98,0);
      cVar6 = *(char *)(param_2 + 0x109);
    }
    else {
      cVar6 = *(char *)(param_2 + 0x109);
    }
    if (cVar6 == '\0') {
      local_a0._4_4_ = (undefined4)(local_a0 >> 0x20);
      uVar11 = local_a0._4_4_;
      local_b0._4_4_ = (undefined4)((ulong)local_b0 >> 0x20);
      uVar9 = local_b0._4_4_;
      (**(code **)(param_2 + 0x10))(uVar13,param_2 + 0x48,param_2 + 0xd0,uVar11,uVar9);
    }
    (**(code **)(param_2 + 0x18))
              (uVar13,param_2 + 0x98,param_2 + 0x110,&local_a0,&local_b0,param_2 + 0x70);
  }
  else {
    uVar16 = FUN_003d71e0(param_1);
    FUN_003d69d4(*(undefined4 *)(param_2 + 0xbc),*(undefined4 *)(param_2 + 0xf4),iVar23,
                 *(undefined1 *)(param_2 + 199),*(undefined1 *)(param_2 + 0xff),
                 *(undefined1 *)(param_2 + 0x9a),*(undefined1 *)(param_2 + 0xd2),iVar12,uVar14,
                 &local_a0);
    iVar12 = (int)local_a0;
    uVar15 = local_a0 & 0xffffffff;
    FUN_003d711c(param_1,uVar15);
    if (0 < iVar12) {
      iVar23 = 0;
      do {
        puVar17 = (undefined4 *)FUN_003d71c4(param_1,iVar23);
        uVar13 = FUN_003d6f28(param_1);
        iVar23 = iVar23 + 1;
        *puVar17 = uVar13;
      } while (iVar12 != iVar23);
    }
    local_b0 = (undefined1 *)0x0;
    local_a8 = (undefined1 *)0x0;
    if (1 < iVar12) {
      if (*(char *)(param_2 + 0x108) == '\0') {
        uVar1 = iStack_8c + local_90;
        uVar8 = 1 << (ulong)(uVar1 & 0x1f);
        local_b0 = (undefined1 *)FUN_003d774c(uVar16,(long)(int)uVar8);
        if (uVar1 != 0x1f) {
          if ((int)uVar8 < 2) {
            uVar8 = 1;
          }
          uVar22 = (ulong)uVar8;
          puVar18 = local_b0;
          do {
            *puVar18 = 0;
            uVar22 = uVar22 - 1;
            puVar18 = puVar18 + 1;
          } while (uVar22 != 0);
        }
      }
      if (*(char *)(param_2 + 0x109) == '\0') {
        uVar1 = 1 << (ulong)(local_88 + local_90 & 0x1f);
        local_a8 = (undefined1 *)FUN_003d774c(uVar16,(long)(int)uVar1);
        if (local_88 + local_90 != 0x1f) {
          if ((int)uVar1 < 2) {
            uVar1 = 1;
          }
          uVar22 = (ulong)uVar1;
          puVar18 = local_a8;
          do {
            *puVar18 = 0;
            uVar22 = uVar22 - 1;
            puVar18 = puVar18 + 1;
          } while (uVar22 != 0);
        }
      }
    }
    piVar19 = (int *)FUN_003d774c(uVar16,4);
    lVar20 = FUN_003d774c(uVar16,(long)iVar12 * 0x60);
    puVar10 = local_a8;
    puVar18 = local_b0;
    *piVar19 = iVar12;
    if (0 < iVar12) {
      lVar24 = 0;
      iVar23 = 0;
      do {
        uVar14 = FUN_003d71d0(param_1,iVar23);
        uVar16 = FUN_003d71c4(param_1,iVar23);
        uVar21 = FUN_003d6f60(param_1);
        puVar2 = (undefined8 *)(lVar20 + lVar24);
        lVar24 = lVar24 + 0x60;
        *puVar2 = &PTR_FUN_00496668;
        puVar2[1] = param_2;
        *(int *)(puVar2 + 4) = iVar23;
        iVar23 = iVar23 + 1;
        puVar2[2] = &local_a0;
        puVar2[3] = piVar19;
        *(bool *)((long)puVar2 + 0x24) = 1 < iVar12;
        puVar2[5] = puVar18;
        puVar2[6] = puVar10;
        puVar2[7] = uVar16;
        puVar2[8] = uVar14;
        puVar2[9] = 0;
        puVar2[10] = 0;
        puVar2[0xb] = uVar21;
      } while (uVar15 * 0x60 != lVar24);
    }
    uVar14 = FUN_003d6f30(param_1);
    FUN_003d83ec(uVar14,uVar15,0x60,lVar20);
  }
  FUN_0043b420(auStack_68);
  return;
}

