// rea decompile_all
// name: FUN_003ae5cc
// address: 0x3ae5cc
// body: available
// range: 0x3ae5cc-0x3aedc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3aedc4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003ae61c) */

undefined8
FUN_003ae5cc(long param_1,undefined8 param_2,long param_3,long param_4,long param_5,
            undefined8 param_6,long param_7,long param_8,long param_9)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  int iVar31;
  char cVar32;
  short sVar33;
  int iVar34;
  undefined8 uVar35;
  ulong uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  uint uVar39;
  void *__src;
  uint *puVar40;
  uint *puVar41;
  long lVar42;
  int iVar43;
  int iVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  long in_stack_00000028;
  long in_stack_00000030;
  long in_stack_00000038;
  long in_stack_00000048;
  long in_stack_00000050;
  long in_stack_00000058;
  long in_stack_00000060;
  long in_stack_00000068;
  long in_stack_00000078;
  long in_stack_00000080;
  long in_stack_00000088;
  long in_stack_00000090;
  long in_stack_00000098;
  long in_stack_000000a0;
  long in_stack_000000a8;
  long in_stack_000000b0;
  long in_stack_000000b8;
  undefined4 uVar47;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_e8;
  undefined8 local_d8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_90;
  undefined8 local_88;
  
  puVar40 = *(uint **)(param_1 + 0x10);
  uVar13 = *puVar40;
  if ((uVar13 & 0xfffffffe) != 2) {
    fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,"%s\n",
            "input->dims->size >= 2 && input->dims->size <= 3");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (uVar13 == 2) {
    uVar39 = 1;
    puVar41 = puVar40 + 1;
  }
  else {
    uVar39 = puVar40[1];
    puVar41 = puVar40 + 2;
    if ((int)uVar39 < 1) {
      return 0;
    }
  }
  uVar14 = *puVar41;
  uVar13 = (puVar40 + 1)[uVar13 - 1];
  uVar15 = *(undefined4 *)(param_1 + 0x1c);
  uVar36 = (ulong)uVar39;
  iVar16 = *(int *)(*(long *)(param_5 + 0x10) + 4);
  uVar17 = *(undefined4 *)(in_stack_00000078 + 0x1c);
  iVar18 = *(int *)(*(long *)(param_9 + 0x10) + 8);
  iVar31 = (*(int **)(in_stack_00000088 + 0x10))[**(int **)(in_stack_00000088 + 0x10)];
  iVar34 = iVar18 * uVar14;
  iVar44 = 0;
  iVar43 = 0;
  do {
    uVar35 = 0;
    if (param_3 != 0) {
      uVar35 = *(undefined8 *)(param_3 + 8);
    }
    if (param_4 == 0) {
      local_110 = 0;
      if (param_7 == 0) goto LAB_003ae7e0;
LAB_003ae774:
      local_140 = *(undefined8 *)(param_7 + 8);
      if (param_8 != 0) goto LAB_003ae780;
LAB_003ae7e8:
      local_118 = 0;
      if (in_stack_00000060 == 0) goto LAB_003ae7f0;
LAB_003ae78c:
      local_b8 = *(undefined8 *)(in_stack_00000060 + 8);
      if (in_stack_00000028 != 0) goto LAB_003ae798;
LAB_003ae7f8:
      local_148 = 0;
      if (in_stack_00000030 == 0) goto LAB_003ae800;
LAB_003ae7a4:
      local_120 = *(undefined8 *)(in_stack_00000030 + 8);
      if (in_stack_00000038 != 0) goto LAB_003ae7b0;
LAB_003ae808:
      local_c0 = 0;
      if (in_stack_00000048 == 0) goto LAB_003ae810;
LAB_003ae7bc:
      local_168 = *(undefined8 *)(in_stack_00000048 + 8);
      if (in_stack_00000050 != 0) goto LAB_003ae7cc;
LAB_003ae81c:
      local_130 = 0;
    }
    else {
      local_110 = *(undefined8 *)(param_4 + 8);
      if (param_7 != 0) goto LAB_003ae774;
LAB_003ae7e0:
      local_140 = 0;
      if (param_8 == 0) goto LAB_003ae7e8;
LAB_003ae780:
      local_118 = *(undefined8 *)(param_8 + 8);
      if (in_stack_00000060 != 0) goto LAB_003ae78c;
LAB_003ae7f0:
      local_b8 = 0;
      if (in_stack_00000028 == 0) goto LAB_003ae7f8;
LAB_003ae798:
      local_148 = *(undefined8 *)(in_stack_00000028 + 8);
      if (in_stack_00000030 != 0) goto LAB_003ae7a4;
LAB_003ae800:
      local_120 = 0;
      if (in_stack_00000038 == 0) goto LAB_003ae808;
LAB_003ae7b0:
      local_c0 = *(undefined8 *)(in_stack_00000038 + 8);
      if (in_stack_00000048 != 0) goto LAB_003ae7bc;
LAB_003ae810:
      local_168 = 0;
      if (in_stack_00000050 == 0) goto LAB_003ae81c;
LAB_003ae7cc:
      local_130 = *(undefined8 *)(in_stack_00000050 + 8);
    }
    uVar19 = *(undefined4 *)(in_stack_00000090 + 0x30);
    uVar20 = *(undefined4 *)(in_stack_00000090 + 0x70);
    uVar21 = *(undefined4 *)(in_stack_00000090 + 0x34);
    uVar47 = *(undefined4 *)(in_stack_00000090 + 0x74);
    uVar7 = *(undefined4 *)(in_stack_00000090 + 0x78);
    lVar42 = *(long *)(in_stack_00000088 + 8);
    uVar22 = *(undefined4 *)(in_stack_00000090 + 0x7c);
    uVar46 = *(undefined8 *)(param_5 + 8);
    uVar23 = *(undefined4 *)(in_stack_00000090 + 0x20);
    uVar2 = *(undefined4 *)(in_stack_00000090 + 0x40);
    uVar8 = *(undefined4 *)(in_stack_00000090 + 0x44);
    uVar3 = *(undefined4 *)(in_stack_00000090 + 0x48);
    uVar9 = *(undefined4 *)(in_stack_00000090 + 0x4c);
    uVar24 = *(undefined4 *)(in_stack_00000090 + 0x24);
    uVar4 = *(undefined4 *)(in_stack_00000090 + 0x80);
    uVar10 = *(undefined4 *)(in_stack_00000090 + 0x84);
    uVar25 = *(undefined4 *)(in_stack_00000090 + 0x38);
    uVar26 = *(undefined4 *)(in_stack_00000090 + 0x3c);
    uVar38 = *(undefined8 *)(param_9 + 8);
    uVar5 = *(undefined4 *)(in_stack_00000090 + 0x58);
    uVar11 = *(undefined4 *)(in_stack_00000090 + 0x5c);
    if (in_stack_00000058 == 0) {
      local_e8 = 0;
      if (in_stack_00000068 == 0) goto LAB_003ae8cc;
LAB_003ae8b0:
      local_d8 = *(undefined8 *)(in_stack_00000068 + 8);
    }
    else {
      local_e8 = *(undefined8 *)(in_stack_00000058 + 8);
      if (in_stack_00000068 != 0) goto LAB_003ae8b0;
LAB_003ae8cc:
      local_d8 = 0;
    }
    sVar33 = *(short *)(in_stack_00000090 + 0x88);
    cVar32 = *(char *)(in_stack_00000090 + 0x8a);
    __src = *(void **)(in_stack_00000078 + 8);
    if (in_stack_00000080 == 0) {
      uVar37 = 0;
      if (in_stack_00000098 == 0) goto LAB_003ae920;
LAB_003ae8ec:
      local_88 = *(undefined8 *)(in_stack_00000098 + 8);
      if (in_stack_000000a0 != 0) goto LAB_003ae8f8;
LAB_003ae928:
      local_90 = 0;
      if (in_stack_000000a8 == 0) goto LAB_003ae930;
LAB_003ae904:
      uVar45 = *(undefined8 *)(in_stack_000000a8 + 8);
      if (in_stack_000000b0 != 0) goto LAB_003ae90c;
LAB_003ae938:
      local_170 = 0;
    }
    else {
      uVar37 = *(undefined8 *)(in_stack_00000080 + 8);
      if (in_stack_00000098 != 0) goto LAB_003ae8ec;
LAB_003ae920:
      local_88 = 0;
      if (in_stack_000000a0 == 0) goto LAB_003ae928;
LAB_003ae8f8:
      local_90 = *(undefined8 *)(in_stack_000000a0 + 8);
      if (in_stack_000000a8 != 0) goto LAB_003ae904;
LAB_003ae930:
      uVar45 = 0;
      if (in_stack_000000b0 == 0) goto LAB_003ae938;
LAB_003ae90c:
      local_170 = *(undefined8 *)(in_stack_000000b0 + 8);
    }
    lVar1 = *(long *)(param_1 + 8) + (long)iVar43;
    if (in_stack_000000b8 == 0) {
      local_128 = 0;
    }
    else {
      local_128 = *(undefined8 *)(in_stack_000000b8 + 8);
    }
    uVar27 = *(undefined4 *)(in_stack_00000090 + 0x118);
    uVar28 = *(undefined4 *)(in_stack_00000090 + 0x140);
    uVar29 = *(undefined4 *)(in_stack_00000090 + 0x11c);
    uVar6 = *(undefined4 *)(in_stack_00000090 + 0xf8);
    uVar12 = *(undefined4 *)(in_stack_00000090 + 0xfc);
    uVar30 = *(undefined4 *)(in_stack_00000090 + 0x144);
    FUN_003c3df8(lVar1,uVar15,uVar35,*(undefined4 *)(in_stack_00000090 + 0x18),
                 *(undefined4 *)(in_stack_00000090 + 0x1c),uVar14,uVar13,iVar16,local_88,
                 (char)uVar28);
    FUN_003c3df8(__src,uVar17,local_140,uVar23,uVar24,uVar14,iVar18,iVar16,local_90,(char)uVar30);
    FUN_003c3f54(local_88,uVar28,local_90,uVar30,uVar6,uVar27,uVar12,uVar29,uVar14,iVar16,uVar45);
    thunk_FUN_003cc860(uVar45,local_148,uVar20,uVar47,local_168,uVar14,iVar16,uVar45);
    thunk_FUN_003ccb30(uVar45,uVar14,iVar16,uVar45);
    uVar47 = *(undefined4 *)(in_stack_00000090 + 0x100);
    uVar20 = *(undefined4 *)(in_stack_00000090 + 0x14c);
    uVar23 = *(undefined4 *)(in_stack_00000090 + 0x120);
    uVar24 = *(undefined4 *)(in_stack_00000090 + 0x104);
    uVar6 = *(undefined4 *)(in_stack_00000090 + 0x124);
    uVar12 = *(undefined4 *)(in_stack_00000090 + 0x150);
    FUN_003c3df8(lVar1,uVar15,local_110,uVar19,uVar21,uVar14,uVar13,iVar16,local_88,(char)uVar20);
    FUN_003c3df8(__src,uVar17,local_118,uVar25,uVar26,uVar14,iVar18,iVar16,local_90,(char)uVar12);
    FUN_003c3f54(local_88,uVar20,local_90,uVar12,uVar47,uVar23,uVar24,uVar6,uVar14,iVar16,local_170)
    ;
    thunk_FUN_003cc860(local_170,local_120,uVar7,uVar22,local_130,uVar14,iVar16,local_170);
    thunk_FUN_003ccdb8(local_170,uVar14,iVar16,0xfffffff4,local_170);
    thunk_FUN_003ca5c0(uVar45,uVar37,uVar14,iVar16,0xf,uVar37);
    thunk_FUN_003caffc(uVar45,iVar16 * uVar14,uVar45);
    thunk_FUN_003ca5c0(uVar45,local_170,uVar14,iVar16,0xf,uVar45);
    thunk_FUN_003ca938(uVar37,uVar45,uVar14,iVar16,uVar37);
    if (0 < sVar33) {
      thunk_FUN_003caa94(uVar37,iVar16 * uVar14);
    }
    uVar47 = *(undefined4 *)(in_stack_00000090 + 0x108);
    uVar7 = *(undefined4 *)(in_stack_00000090 + 0x158);
    uVar19 = *(undefined4 *)(in_stack_00000090 + 0x128);
    uVar20 = *(undefined4 *)(in_stack_00000090 + 0x11c);
    uVar21 = *(undefined4 *)(in_stack_00000090 + 300);
    uVar22 = *(undefined4 *)(in_stack_00000090 + 0x14c);
    FUN_003c3df8(lVar1,uVar15,uVar46,uVar2,uVar8,uVar14,uVar13,iVar16,local_88,(char)uVar7);
    uVar35 = local_90;
    FUN_003c3df8(__src,uVar17,uVar38,uVar3,uVar9,uVar14,iVar18,iVar16,local_90,(char)uVar22);
    uVar35 = CONCAT44((int)((ulong)uVar35 >> 0x20),uVar14);
    FUN_003c3f54(local_88,uVar7,local_90,uVar22,uVar47,uVar19,uVar20,uVar21,uVar35,iVar16,local_128)
    ;
    uVar47 = (undefined4)((ulong)uVar35 >> 0x20);
    thunk_FUN_003cc860(local_128,local_c0,uVar4,uVar10,local_e8,uVar14,iVar16,local_128);
    thunk_FUN_003ccb30(local_128,uVar14,iVar16,local_128);
    thunk_FUN_003ccdb8(uVar37,uVar14,iVar16,0xfffffff1,uVar45);
    thunk_FUN_003ca5c0(local_128,uVar45,uVar14,iVar16,0xf,uVar45);
    FUN_003c3e0c(uVar45,local_b8,uVar5,uVar11,local_d8,uVar14,iVar16,iVar18,CONCAT44(uVar47,uVar17),
                 __src);
    if ('\0' < cVar32) {
      thunk_FUN_003cab20(__src,iVar34);
    }
    if (iVar34 != 0) {
      memmove((void *)(lVar42 + iVar44),__src,(long)iVar34);
    }
    iVar43 = iVar43 + uVar14 * uVar13;
    uVar36 = uVar36 - 1;
    iVar44 = iVar44 + uVar14 * iVar31;
    if (uVar36 == 0) {
      return 0;
    }
  } while( true );
}

