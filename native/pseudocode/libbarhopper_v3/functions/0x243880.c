// rea decompile_all
// name: FUN_00243880
// address: 0x243880
// body: available
// range: 0x243880-0x2447ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00243880(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  undefined8 uVar6;
  void *__ptr;
  void *__ptr_00;
  int extraout_w1;
  ulong extraout_x1;
  int in_w3;
  long *in_x4;
  undefined4 *in_x5;
  int extraout_w8;
  undefined4 uVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  int *piVar8;
  long extraout_x8_03;
  int iVar9;
  long unaff_x21;
  char *pcVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  undefined4 *puVar15;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  int local_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  long local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  long local_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  
  FUN_00229220();
  lStack_78 = in_x4[5];
  local_80 = in_x4[4];
  lStack_68 = in_x4[7];
  lStack_70 = in_x4[6];
  lStack_98 = in_x4[1];
  local_a0 = *in_x4;
  lStack_88 = in_x4[3];
  lStack_90 = in_x4[2];
  bVar4 = (int)extraout_x1 == 0x7e;
  uVar6 = 1;
  switch(extraout_x1 & 0xffffffff) {
  case 0:
    uVar6 = FUN_0024d8a8();
    *in_x5 = 0;
    return uVar6;
  case 1:
    FUN_0024dd3c();
    uVar6 = 0;
    uVar7 = 1;
    break;
  case 2:
    iVar9 = *(int *)((long *)in_x4[2])[5];
    if (iVar9 < 0) {
      FUN_0024dcf8(*(long *)(*in_x4 + 0x10) + (long)*(int *)(*(long *)in_x4[2] + 4) * 0x70);
      iVar9 = extraout_w8 + extraout_w1;
    }
    uVar6 = FUN_0024d998(in_x4[1],iVar9);
    uVar7 = 2;
    break;
  case 3:
    FUN_0024da7c();
    if ((*(int *)(unaff_x21 + 0x10) != 1) || (*(int *)(unaff_x21 + 0x14) != 1)) {
      FUN_0024486c(in_x4[1],0);
      FUN_0024dd30();
      FUN_0024e070();
    }
    uVar6 = 0;
    uVar7 = 3;
    break;
  case 4:
    FUN_0024da7c();
    FUN_0024dd30();
    if ((*(int *)(unaff_x21 + 0x14) != 1) || (*(int *)(unaff_x21 + 0x18) != 1)) {
      FUN_0024486c(in_x4[1],0);
      FUN_0024e070();
      FUN_00244800(in_x4[1],*(undefined4 *)(unaff_x21 + 0x18));
    }
    uVar6 = 0;
    uVar7 = 4;
    break;
  case 5:
    uVar6 = FUN_0024d8a8();
    uVar7 = 5;
    break;
  case 6:
    uVar6 = 0;
    uVar7 = 6;
    break;
  case 7:
    uVar6 = 0;
    uVar7 = 7;
    break;
  case 8:
    uVar6 = 0;
    uVar7 = 8;
    break;
  case 9:
    puVar12 = (undefined8 *)in_x4[2];
    piVar8 = (int *)*puVar12;
    if ((*piVar8 != 3) || (piVar8[3] == -1)) {
      FUN_00244878(&local_a0,piVar8[1],(long)piVar8[2],
                   *(undefined4 *)
                    (*(long *)(*(long *)(*in_x4 + 0x10) + (long)piVar8[2] * 0x70 + 0x10) + 4));
      puVar12 = (undefined8 *)in_x4[2];
    }
    uVar6 = FUN_0024d998(in_x4[1],*(undefined4 *)puVar12[5]);
    uVar7 = 9;
    break;
  case 10:
    uVar6 = 0;
    uVar7 = 10;
    break;
  case 0xb:
    uVar6 = 0;
    uVar7 = 0xb;
    break;
  case 0xc:
    FUN_0024dd3c();
    uVar6 = 0;
    uVar7 = 0xc;
    break;
  case 0xd:
    lVar13 = *(long *)(in_x4[2] + 0x28);
    FUN_0024dc2c(in_x4[1]);
    FUN_0024499c(*(undefined4 *)(lVar13 + 0xc));
    uVar6 = 0;
    uVar7 = 0xd;
    break;
  case 0xe:
    uVar6 = 0;
    uVar7 = 0xe;
    break;
  case 0xf:
    iVar9 = **(int **)(in_x4[2] + 0x28);
    if (iVar9 == 1) {
      FUN_0024dbd8(in_x4[1]);
      iVar9 = 3;
    }
    uVar6 = FUN_0024d998(in_x4[1],iVar9);
    uVar7 = 0xf;
    break;
  case 0x10:
    piVar8 = *(int **)in_x4[2];
    if (*piVar8 == 5) {
      lVar13 = *(long *)(*(long *)(*in_x4 + 0x10) +
                         (long)*(int *)(((undefined8 *)in_x4[2])[1] + 8) * 0x70 + 0x10);
      FUN_002449b4(in_x4[1],piVar8[1],0,0);
      memcpy(&local_110,
             (void *)(*(long *)(*in_x4 + 0x10) + (long)*(int *)(*(long *)in_x4[2] + 0xc) * 0x70),
             0x70);
      local_128 = 0;
      uStack_120 = 0;
      local_118 = 0;
      local_140 = 0;
      uStack_138 = 0;
      local_130 = 0;
      local_158 = 0;
      uStack_150 = 0;
      local_148 = 0;
      local_170 = 0;
      uStack_168 = 0;
      local_160 = 0;
      local_188 = 0;
      uStack_180 = 0;
      local_178 = 0;
      local_1a0 = 0;
      uStack_198 = 0;
      local_190 = 0;
      local_1b8 = 0;
      uStack_1b0 = 0;
      local_1a8 = 0;
      local_1d0 = 0;
      uStack_1c8 = 0;
      local_1c0 = 0;
      FUN_0024e264(local_108,local_100,&local_128,&local_140,&local_158,&local_170,&local_188,
                   &local_1a0,&local_1b8,&local_1d0);
      __ptr = (void *)FUN_00443298(2);
      __ptr_00 = (void *)FUN_00443298(2);
      FUN_0024e240(local_100,__ptr,__ptr_00);
      FUN_0024d980(in_x4[1]);
      FUN_0024d980(in_x4[1]);
      FUN_0024d980(in_x4[1]);
      FUN_0024d980(in_x4[1]);
      FUN_0024d968(in_x4[1]);
      FUN_0024d968(in_x4[1]);
      FUN_0024d968(in_x4[1]);
      FUN_0024d968(in_x4[1]);
      free(__ptr_00);
      free(__ptr);
      local_1e8 = 0;
      uStack_1e0 = 0;
      local_1d8 = 0;
      local_200 = 0;
      uStack_1f8 = 0;
      local_1f0 = 0;
      local_218 = 0;
      uStack_210 = 0;
      local_208 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      FUN_0024e3b8(*(undefined8 *)
                    (*(long *)(*in_x4 + 0x10) + (long)*(int *)(*(long *)in_x4[2] + 0x10) * 0x70 + 8)
                   ,*(undefined4 *)(lVar13 + 8),&local_1e8,&local_200,&local_218,&local_230);
      FUN_0024d950(in_x4[1]);
      FUN_0024d950(in_x4[1]);
      FUN_0024d950(in_x4[1]);
      FUN_0024d950(in_x4[1]);
      uVar6 = FUN_0024e0a4();
      FUN_002449b4(uVar6,*(undefined4 *)(extraout_x8_00 + 0x14));
      FUN_0024dc70();
      FUN_0024e0e4();
      FUN_0024e020(*(undefined4 *)(extraout_x8_01 + 8));
      FUN_0024e0e4();
      FUN_0024e020(*(undefined4 *)(extraout_x8_02 + 0x14));
      FUN_00244c84(in_x4[1],*(undefined4 *)(*(long *)(in_x4[2] + 8) + 8),0);
      FUN_00244c84(in_x4[1],*(undefined4 *)(*(long *)(in_x4[2] + 8) + 4),0);
      *in_x5 = 0x49;
      FUN_001ab3e8(&local_230);
      FUN_001ab3e8(&local_218);
      FUN_001ab3e8(&local_200);
      FUN_001ab3e8(&local_1e8);
      FUN_001ab3e8(&local_1d0);
      FUN_001ab3e8(&local_1b8);
      FUN_001ab3e8(&local_1a0);
      FUN_001ab3e8(&local_188);
      FUN_001ab3e8(&local_170);
      FUN_001ab3e8(&local_158);
      FUN_001ab3e8(&local_140);
      FUN_001ab3e8(&local_128);
      return 0;
    }
    uVar6 = FUN_0024dc2c(in_x4[1]);
    FUN_00244c94(uVar6,2);
    FUN_002449cc(in_x4[1],*(undefined4 *)(*(long *)in_x4[2] + 0x4c),&local_110);
    FUN_001bc3bc(in_x4[4],&local_110);
    FUN_001bc3bc(in_x4[5],*(long *)in_x4[2] + 0x4c);
    FUN_002449cc(in_x4[1],*(undefined4 *)(*(long *)in_x4[2] + 0x50),&local_110);
    FUN_001bc3bc(in_x4[4],&local_110);
    FUN_0024e064(in_x4[2],in_x4[5]);
    puVar12 = (undefined8 *)in_x4[2];
    uVar5 = FUN_00243668(*in_x4,0x10,puVar12);
    if (*(int *)*puVar12 == 0x18) {
      for (lVar13 = 0x54; lVar13 != 100; lVar13 = lVar13 + 4) {
        if (*(int *)(*(long *)in_x4[2] + lVar13) == -1) {
          FUN_0024dbd8(in_x4[1]);
        }
        else {
          FUN_0024e004(in_x4[1],*(int *)(*(long *)in_x4[2] + lVar13),uVar5 & 1);
        }
      }
    }
    *in_x5 = 0x10;
    return 0;
  case 0x11:
    FUN_0024dd3c();
    uVar6 = 0;
    uVar7 = 0x11;
    break;
  case 0x12:
    uVar6 = FUN_0024d8a8();
    uVar7 = 0x12;
    break;
  case 0x13:
    uVar6 = 0;
    uVar7 = 0x13;
    break;
  case 0x14:
    uVar6 = 0;
    uVar7 = 0x14;
    break;
  case 0x15:
    uVar6 = 0;
    uVar7 = 0x15;
    break;
  case 0x16:
    if (**(int **)in_x4[2] == 1) {
      lVar14 = ((undefined8 *)in_x4[2])[5];
      uVar5 = *(uint *)(lVar14 + 0x20);
      FUN_001bdb2c(&local_110,(long)(int)uVar5);
      for (lVar13 = 0; (ulong)(uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU)) * 4 != lVar13;
          lVar13 = lVar13 + 4) {
        *(undefined4 *)(CONCAT44(uStack_10c,local_110) + lVar13) = *(undefined4 *)(lVar14 + lVar13);
      }
      FUN_002449a4(in_x4[1],CONCAT44(uStack_10c,local_110),uVar5);
      FUN_001ab3e8(&local_110);
    }
    uVar6 = 0;
    uVar7 = 0x16;
    break;
  case 0x17:
    lVar13 = *(long *)(*(long *)(*in_x4 + 0x10) + (long)*(int *)(*(long *)(in_x4[2] + 8) + 4) * 0x70
                      + 0x10);
    uVar7 = *(undefined4 *)(lVar13 + 8);
    FUN_00244800(in_x4[1],*(undefined4 *)(lVar13 + 0xc));
    FUN_00244800(in_x4[1],uVar7);
    pcVar10 = *(char **)(in_x4[2] + 0x28);
    if ((*pcVar10 != '\0') || (pcVar10[1] != '\0')) {
      FUN_0024486c(in_x4[1],0);
      FUN_0024dd18(in_x4[1],*pcVar10);
    }
    uVar6 = 0;
    uVar7 = 0x17;
    break;
  case 0x18:
    FUN_002449cc(in_x4[1],*(undefined4 *)(*(long *)in_x4[2] + 0x14),&local_110);
    FUN_001bc3bc(in_x4[4],&local_110);
    FUN_001bc3bc(in_x4[5],*(long *)in_x4[2] + 0x14);
    uVar6 = FUN_0024d8a8();
    uVar7 = 0x18;
    break;
  case 0x19:
    FUN_0024499c(**(undefined4 **)(in_x4[2] + 0x28),in_x4[1]);
    uVar6 = 0;
    uVar7 = 0x19;
    break;
  case 0x1a:
    uVar6 = FUN_0024d8a8();
    uVar7 = 0x1a;
    break;
  case 0x1b:
    FUN_002449cc(in_x4[1],*(undefined4 *)(*(long *)in_x4[2] + 0x14),&local_110);
    FUN_001bc3bc(in_x4[4],&local_110);
    FUN_001bc3bc(in_x4[5],*(long *)in_x4[2] + 0x14);
    puVar15 = *(undefined4 **)(in_x4[2] + 0x28);
    FUN_00244800(in_x4[1],*puVar15);
    uVar6 = FUN_0024d998(in_x4[1],puVar15[1]);
    uVar7 = 0x1b;
    break;
  case 0x1c:
    uVar6 = 0;
    uVar7 = 0x1c;
    break;
  default:
    goto switchD_002438d0_caseD_1d;
  case 0x22:
  case 0x3c:
    FUN_0024dfec(*(undefined8 *)in_x4[2]);
    if (bVar4) {
      uVar6 = 0;
      uVar7 = 0x20;
    }
    else {
      uVar6 = 0;
      uVar7 = 0x20;
      if (*(int *)(extraout_x8 + 0xc) != -1) {
        uVar7 = 0x45;
      }
    }
    break;
  case 0x23:
    puVar11 = *(undefined1 **)(in_x4[2] + 0x28);
    FUN_00244800(in_x4[1],*(undefined4 *)(puVar11 + 4));
    uVar6 = FUN_0024d998(in_x4[1],*puVar11);
    uVar7 = 0x5d;
    break;
  case 0x24:
    FUN_0024e09c(*(undefined8 *)(in_x4[2] + 0x28),in_x4[1]);
    FUN_0024dc70();
    uVar6 = 0;
    uVar7 = 0x33;
    break;
  case 0x25:
    uVar6 = 0;
    uVar7 = 0x1d;
    break;
  case 0x26:
    uVar6 = 0;
    uVar7 = 0x21;
    break;
  case 0x27:
    uVar6 = 0;
    uVar7 = 0x25;
    break;
  case 0x28:
    uVar6 = FUN_0024d998(in_x4[1],**(undefined1 **)(in_x4[2] + 0x28));
    uVar7 = 0x1f;
    break;
  case 0x29:
    uVar6 = FUN_0024d8a8();
    uVar7 = 0x24;
    break;
  case 0x2a:
    uVar6 = FUN_0024d8a8();
    uVar7 = 0x1e;
    break;
  case 0x2b:
    lVar13 = 0;
    if (*(int *)(*(long *)(in_x4[2] + 0x28) + 0x20) != 0) {
      lVar13 = *(long *)(in_x4[2] + 0x28);
    }
    FUN_002449a4(in_x4[1],lVar13);
    uVar6 = 0;
    uVar7 = 0x22;
    break;
  case 0x2c:
    FUN_0024da40();
    puVar12 = (undefined8 *)in_x4[2];
    uVar5 = FUN_00243668(*in_x4,0x2c,puVar12);
    if (*(int *)*puVar12 == 0x18) {
      for (lVar13 = 0x54; lVar13 != 100; lVar13 = lVar13 + 4) {
        if (*(int *)(*(long *)in_x4[2] + lVar13) == -1) {
          FUN_0024dbd8(in_x4[1]);
        }
        else {
          FUN_0024e004(in_x4[1],*(int *)(*(long *)in_x4[2] + lVar13),uVar5 & 1);
        }
      }
    }
    else {
      iVar9 = 4;
      do {
        FUN_002449c4(in_x4[1],0,0);
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    uVar6 = 0;
    uVar7 = 0x5c;
    break;
  case 0x2d:
    puVar15 = *(undefined4 **)(in_x4[2] + 0x28);
    FUN_00244800(in_x4[1],*puVar15);
    FUN_00244800(in_x4[1],puVar15[1]);
    uVar6 = FUN_0024d998(in_x4[1],puVar15[4]);
    uVar7 = 0x23;
    break;
  case 0x2f:
    uVar6 = 0;
    uVar7 = 0x31;
    break;
  case 0x30:
    uVar6 = FUN_0024d998(in_x4[1],**(undefined4 **)
                                    (*(long *)(*in_x4 + 0x10) +
                                     (long)*(int *)(*(long *)in_x4[2] + 8) * 0x70 + 8));
    uVar7 = 0x5a;
    break;
  case 0x31:
    puVar15 = (undefined4 *)((long *)in_x4[2])[5];
    FUN_00244800(in_x4[1],**(undefined4 **)
                            (*(long *)(*in_x4 + 0x10) + (long)*(int *)(*(long *)in_x4[2] + 4) * 0x70
                            + 8));
    uVar6 = FUN_0024d998(in_x4[1],*puVar15);
    uVar7 = 0x57;
    break;
  case 0x32:
    FUN_0024e07c(1);
    uVar6 = FUN_0024d998(in_x4[1],0xffffffff);
    uVar7 = 0x40;
    break;
  case 0x34:
    FUN_0024da40();
    FUN_0024486c(in_x4[1],*(undefined1 *)(unaff_x21 + 0xd));
    iVar9 = 8;
    do {
      FUN_002449c4(in_x4[1],0,0);
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    uVar6 = 0;
    uVar7 = 0x2a;
    break;
  case 0x35:
    uVar6 = 0;
    uVar7 = 0x2d;
    break;
  case 0x37:
    uVar6 = 0;
    uVar7 = 0x41;
    break;
  case 0x38:
    uVar6 = 0;
    uVar7 = 0x27;
    break;
  case 0x39:
    uVar6 = 0;
    uVar7 = 0x42;
    break;
  case 0x3a:
    uVar6 = 0;
    uVar7 = 0x3a;
    break;
  case 0x3b:
    uVar6 = 0;
    uVar7 = 0x43;
    break;
  case 0x3d:
    uVar6 = 0;
    uVar7 = 0x35;
    break;
  case 0x3e:
    uVar6 = 0;
    uVar7 = 0x36;
    break;
  case 0x3f:
    uVar6 = 0;
    uVar7 = 0x3b;
    break;
  case 0x40:
    uVar6 = 0;
    uVar7 = 0x54;
    break;
  case 0x41:
    uVar6 = 0;
    uVar7 = 0x56;
    break;
  case 0x42:
    uVar6 = 0;
    uVar7 = 0x55;
    break;
  case 0x43:
    uVar1 = *(undefined4 *)(*(long *)in_x4[2] + 8);
    uVar2 = *(undefined4 *)(*(long *)in_x4[2] + 0xc);
    uVar7 = 4;
    if (in_w3 < 0x1e) {
      uVar7 = 2;
    }
    FUN_002449b4(in_x4[1],uVar2,0,uVar7);
    FUN_002449b4(in_x4[1],uVar1,0,8);
    piVar8 = *(int **)in_x4[2];
    if ((*piVar8 == 4) && (piVar8[4] != -1)) {
      FUN_0024e004(in_x4[1],piVar8[4],0);
    }
    else {
      FUN_00244878(&local_a0,uVar2,uVar1,
                   *(undefined4 *)
                    (*(long *)(*(long *)(*in_x4 + 0x10) + (long)piVar8[1] * 0x70 + 8) + 0xc));
    }
    uVar6 = FUN_0024e0a4();
    FUN_002449b4(uVar6,*(undefined4 *)(extraout_x8_03 + 4));
    puVar15 = *(undefined4 **)(in_x4[2] + 0x28);
    FUN_00244800(in_x4[1],*puVar15);
    FUN_00244800(in_x4[1],puVar15[1]);
    FUN_00244800(in_x4[1],puVar15[2]);
    FUN_00244800(in_x4[1],0);
    FUN_0024e088();
    uVar6 = 0;
    uVar7 = 0x5b;
    break;
  case 0x45:
    uVar6 = 0;
    uVar7 = 0x59;
    break;
  case 0x46:
    uVar6 = FUN_0024d998(in_x4[1],**(undefined4 **)
                                    (*(long *)(*in_x4 + 0x10) +
                                     (long)*(int *)(*(long *)in_x4[2] + 8) * 0x70 + 8));
    uVar7 = 0x32;
    break;
  case 0x47:
    uVar6 = 0;
    uVar7 = 0x30;
    break;
  case 0x48:
    uVar6 = 0;
    uVar7 = 0x44;
    break;
  case 0x49:
    uVar6 = 0;
    uVar7 = 0x3c;
    break;
  case 0x4a:
    uVar6 = FUN_0024d9ac();
    uVar7 = 0x50;
    break;
  case 0x4b:
    uVar6 = 0;
    uVar7 = 0x58;
    break;
  case 0x4c:
    uVar6 = 0;
    uVar7 = 0x53;
    break;
  case 0x4e:
    uVar6 = 0;
    uVar7 = 0x46;
    break;
  case 0x4f:
    uVar6 = 0;
    uVar7 = 0x28;
    break;
  case 0x51:
    uVar6 = FUN_0024d9ac();
    uVar7 = 0x4f;
    break;
  case 0x52:
    uVar6 = FUN_0024d9ac();
    uVar7 = 0x4d;
    break;
  case 0x53:
    uVar6 = 0;
    uVar7 = 0x67;
    break;
  case 0x54:
    uVar6 = 0;
    uVar7 = 0x3f;
    break;
  case 0x56:
    uVar6 = 0;
    uVar7 = 0x3d;
    break;
  case 0x57:
    uVar6 = 0;
    uVar7 = 0x3e;
    break;
  case 0x59:
    uVar6 = FUN_0024d9ac();
    uVar7 = 0x4e;
    break;
  case 0x5b:
    uVar6 = FUN_0024d9ac();
    uVar7 = 0x4c;
    break;
  case 0x5e:
    uVar6 = 0;
    uVar7 = 100;
    break;
  case 0x61:
    lVar13 = *(long *)(*in_x4 + 0x10) + (long)*(int *)(*(long *)in_x4[2] + 8) * 0x70;
    FUN_00244800(in_x4[1],*(undefined4 *)(*(long *)(lVar13 + 8) + 4));
    FUN_0024e09c(*(undefined8 *)(lVar13 + 8),in_x4[1]);
    FUN_0024e088();
    cVar3 = **(char **)(in_x4[2] + 0x28);
    if ((cVar3 != '\0') || ((*(char **)(in_x4[2] + 0x28))[1] != '\0')) {
      FUN_0024dd18(in_x4[1],cVar3 != '\0');
    }
    uVar6 = 0;
    uVar7 = 0x5e;
    break;
  case 0x62:
    puVar15 = (undefined4 *)((long *)in_x4[2])[5];
    iVar9 = *(int *)(*(long *)(*in_x4 + 0x10) + (long)*(int *)(*(long *)in_x4[2] + 4) * 0x70);
    local_f0 = 4;
    local_110 = iVar9;
    local_100 = FUN_00443298(1);
    *(undefined4 *)(local_100 + 4) = 1;
    local_f4 = 0;
    local_140 = CONCAT44(local_140._4_4_,0xffffffff);
    if (iVar9 == 1) {
      local_f8 = 0;
      local_158 = CONCAT44(local_158._4_4_,*puVar15);
      FUN_001b1468(&local_128,&local_158,1);
      uVar6 = FUN_0024dc5c();
      FUN_002449f4(uVar6,3,1);
      FUN_001ab3e8(&local_128);
    }
    else {
      local_f8 = *puVar15;
      if (in_w3 < 0x1e || iVar9 != 9) {
        FUN_0024e120(1);
        FUN_00244cf0();
        uVar6 = FUN_0024dc5c();
        FUN_002449f4(uVar6,5,3);
        FUN_001ab3e8(&local_128);
      }
      else {
        FUN_0024e120(1);
        FUN_00244cf0();
        uVar6 = FUN_0024dc5c();
        FUN_002449f4(uVar6,0xe,9);
        FUN_001ab3e8(&local_128);
      }
    }
  case 0x36:
    uVar6 = 0;
    uVar7 = 0x47;
    break;
  case 100:
    uVar6 = FUN_0024d8a8();
    uVar7 = 0x68;
    break;
  case 0x65:
    uVar6 = 0;
    uVar7 = 0x26;
    break;
  case 0x69:
    uVar6 = 0;
    uVar7 = 0x69;
    break;
  case 0x6f:
    FUN_0024e07c(1);
    uVar6 = 0;
    uVar7 = 0x62;
    break;
  case 0x72:
    iVar9 = *(int *)(*(long *)(*in_x4 + 0x10) + (long)*(int *)(*(long *)in_x4[2] + 4) * 0x70);
    if (iVar9 == 9 || iVar9 == 3) {
      FUN_00244d50(in_x4[1],0,(long)*(int *)(*(long *)in_x4[2] + 4),1,(int)in_x4[3]);
    }
    uVar6 = 0;
    uVar7 = 0x48;
    break;
  case 0x75:
    uVar6 = 0;
    uVar7 = 99;
    break;
  case 0x7e:
    FUN_0024dd18(in_x4[1],**(undefined1 **)(in_x4[2] + 0x28));
    uVar6 = 0;
    uVar7 = 0x66;
  }
  *in_x5 = uVar7;
switchD_002438d0_caseD_1d:
  return uVar6;
}

