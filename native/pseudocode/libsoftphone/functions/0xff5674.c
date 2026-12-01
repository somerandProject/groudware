// rea decompile_all
// name: FUN_00ff5674
// address: 0xff5674
// body: available
// range: 0xff5674-0xff752b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff5674(uint *param_1,uint param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  int *piVar9;
  ulong *puVar10;
  char *pcVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined1 uVar18;
  uint uVar19;
  uint *puVar20;
  ulong uVar21;
  ulong *puVar22;
  undefined8 uVar23;
  long *plVar24;
  int *piVar25;
  long lVar26;
  ulong in_stack_ffffffffffffff60;
  undefined8 in_stack_ffffffffffffff68;
  ulong local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  ulong uStack_68;
  ulong local_60;
  
  uVar19 = (uint)((ulong)in_stack_ffffffffffffff68 >> 0x20);
  lVar26 = (long)(int)*param_1;
  plVar24 = *(long **)(param_1 + 2);
  uStack_68 = 0;
  local_60 = 0;
  puVar22 = (ulong *)(param_1 + lVar26 * 8);
  local_70 = (int *)0x0;
  switch(param_2) {
  case 5:
    *(undefined1 *)((long)plVar24 + 0x1f2) = 0;
    *(undefined4 *)(plVar24 + 0x3d) = 0;
    break;
  case 6:
    uVar18 = 1;
    goto LAB_00ff5840;
  case 7:
    uVar18 = 2;
LAB_00ff5840:
    *(undefined1 *)((long)plVar24 + 0x1f2) = uVar18;
    *(undefined4 *)(plVar24 + 0x3d) = 0;
    break;
  case 8:
    FUN_00ff7704(plVar24);
    break;
  case 9:
    FUN_00ff7bcc(plVar24,(uint)puVar22[-1]);
    break;
  case 0xd:
  case 0x4c:
    local_70 = (int *)0x7;
    break;
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x73:
  case 0x75:
    goto LAB_00ff580c;
  case 0x11:
  case 0x12:
    FUN_00ff7e44(plVar24);
    break;
  case 0x13:
    FUN_00ff7f9c(plVar24);
    break;
  case 0x16:
    FUN_00ff80f4(plVar24,0,param_1 + lVar26 * 8 + 6);
    break;
  case 0x17:
    FUN_00ff80f4(plVar24,1,param_1 + lVar26 * 8 + 6);
    break;
  case 0x18:
    FUN_00ff80f4(plVar24,2,param_1 + lVar26 * 8 + 6);
    break;
  case 0x1a:
    FUN_00ff8340(plVar24,puVar22 + -1,param_1 + lVar26 * 8 + 6,(uint)puVar22[-0xd],0,0,
                 (uint)puVar22[-5]);
    break;
  case 0x1b:
    *(undefined1 *)(*plVar24 + 0x152) = 0;
    uStack_68 = *(ulong *)(param_1 + lVar26 * 8 + 8);
    local_70 = *(int **)(param_1 + lVar26 * 8 + 6);
    break;
  case 0x1d:
  case 0x1e:
  case 0x45:
  case 0x54:
  case 0x6b:
  case 0x8f:
  case 0x9f:
  case 0xdb:
  case 0xde:
  case 0x122:
    local_70 = (int *)0x1;
    break;
  case 0x20:
    FUN_00ff8ad0(plVar24,puVar22 + -5,puVar22 + -1,(char)param_1[lVar26 * 8 + 6],0);
    break;
  case 0x21:
    puVar20 = param_1 + lVar26 * 8;
    FUN_00ff8ad0(plVar24,0,0,0,*(undefined8 *)(puVar20 + 6));
    goto LAB_00ff5d24;
  case 0x23:
    uVar19 = param_1[lVar26 * 8 + 8];
    uVar23 = *(undefined8 *)(param_1 + lVar26 * 8 + 6);
    if ((uVar19 == 5) && (iVar6 = FUN_00fae310(uVar23,"rowid",5), iVar6 == 0)) {
      local_70 = (int *)CONCAT71(local_70._1_7_,0x20);
    }
    else {
      FUN_00fbc9d8(plVar24,"unknown table option: %.*s",uVar19,uVar23);
    }
    break;
  case 0x26:
    local_70 = (int *)puVar22[-5];
    uStack_68 = (ulong)(uint)((int)plVar24[0x4a] + ((int)plVar24[0x49] - (int)local_70));
    break;
  case 0x27:
    FUN_00ff9260(plVar24,param_1 + lVar26 * 8 + 6);
    uStack_68 = *(ulong *)(param_1 + lVar26 * 8 + 8);
    local_70 = *(int **)(param_1 + lVar26 * 8 + 6);
    *(undefined4 *)(plVar24 + 0x2c) = 0;
    break;
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2d:
  case 0x30:
  case 0x82:
  case 0x83:
  case 0x8d:
  case 0x96:
  case 0xf7:
  case 0x100:
  case 0x101:
  case 0x102:
  case 0x103:
  case 0x104:
  case 0x105:
  case 0x106:
  case 0x107:
  case 0x117:
    goto LAB_00ff56d8;
  case 0x2c:
    FUN_00ff952c(plVar24,param_1 + lVar26 * 8 + 6);
    break;
  case 0x2e:
    local_70 = (int *)puVar22[-9];
    goto LAB_00ff59ec;
  case 0x2f:
    local_70 = (int *)puVar22[-0x11];
LAB_00ff59ec:
    uStack_68 = (ulong)((param_1[lVar26 * 8 + 6] + param_1[lVar26 * 8 + 8]) - (int)local_70);
    break;
  case 0x31:
    local_70 = (int *)puVar22[-1];
    uStack_68 = (ulong)(param_1[lVar26 * 8 + 8] + (param_1[lVar26 * 8 + 6] - (int)local_70));
    break;
  case 0x36:
  case 0x5c:
    lVar15 = *(long *)(param_1 + lVar26 * 8 + 6);
    plVar24[0x2c] = *(long *)(param_1 + lVar26 * 8 + 8);
    plVar24[0x2b] = lVar15;
    break;
  case 0x37:
  case 0x39:
    puVar10 = (ulong *)(param_1 + lVar26 * 8 + 6);
    goto LAB_00ff5a84;
  case 0x38:
    puVar10 = puVar22 + -1;
    goto LAB_00ff5a84;
  case 0x3a:
    local_90 = FUN_00ff97f4(plVar24,0x9d,*(undefined8 *)(param_1 + lVar26 * 8 + 6),0,0);
    uStack_88 = puVar22[-1];
    puVar10 = &local_90;
    local_80 = *(undefined8 *)(param_1 + lVar26 * 8 + 10);
    goto LAB_00ff5a84;
  case 0x3b:
    FUN_00ff98fc(&local_90,plVar24,0x61,param_1 + lVar26 * 8 + 6);
    puVar10 = &local_90;
LAB_00ff5a84:
    FUN_00ff9644(plVar24,puVar10);
    break;
  case 0x3d:
    lVar15 = plVar24[0x44];
    if ((lVar15 != 0) && (0 < (short)*(ushort *)(lVar15 + 0x3e))) {
      *(char *)(*(long *)(lVar15 + 8) + (ulong)(*(ushort *)(lVar15 + 0x3e) - 1) * 0x30 + 0x28) =
           (char)param_1[lVar26 * 8 + 6];
    }
    break;
  case 0x3e:
    FUN_00ff9984(plVar24,0,(uint)puVar22[-1],param_1[lVar26 * 8 + 6],(uint)puVar22[-5]);
    break;
  case 0x3f:
    uVar21 = 0;
    goto LAB_00ff5c00;
  case 0x40:
    uVar21 = puVar22[-1];
    goto LAB_00ff5c1c;
  case 0x41:
    FUN_00ffac28(plVar24,0,puVar22 + -5,puVar22[-1],param_1[lVar26 * 8 + 6]);
    break;
  case 0x42:
    if (plVar24[0x44] == 0) break;
    lVar15 = *(long *)(plVar24[0x44] + 0x20);
    goto joined_r0x00ff5c4c;
  case 0x43:
    FUN_00ffb0b0(plVar24,param_1 + lVar26 * 8 + 6);
    break;
  case 0x47:
    local_70 = (int *)(ulong)((uint)puVar22[-1] & (param_1[lVar26 * 8 + 7] ^ 0xffffffff) |
                             param_1[lVar26 * 8 + 6]);
    break;
  case 0x4a:
    uVar7 = 0xff;
    uVar19 = param_1[lVar26 * 8 + 6];
    goto LAB_00ff5b8c;
  case 0x4b:
    uVar7 = 0xff00;
    uVar19 = param_1[lVar26 * 8 + 6] << 8;
LAB_00ff5b8c:
    local_70 = (int *)CONCAT44(uVar7,uVar19);
    break;
  case 0x4d:
    local_70 = (int *)&DAT_00000008;
    break;
  case 0x4e:
    local_70 = (int *)0x9;
    break;
  case 0x4f:
    local_70 = (int *)0x6;
    break;
  case 0x52:
  case 0x62:
  case 100:
  case 0x67:
    local_70 = (int *)(ulong)param_1[lVar26 * 8 + 6];
    break;
  case 0x57:
    uStack_68 = *puVar22;
    local_70 = (int *)puVar22[-1];
    break;
  case 0x5a:
    *(undefined4 *)(plVar24 + 0x2c) = 0;
    break;
  case 0x5d:
    FUN_00ff9984(plVar24,puVar22[-9],param_1[lVar26 * 8 + 6],(uint)puVar22[-5],0);
    break;
  case 0x5e:
    uVar21 = puVar22[-5];
LAB_00ff5c00:
    uVar23 = 0;
    puVar13 = (ulong *)0x0;
    puVar10 = (ulong *)0x0;
    puVar12 = (ulong *)0x0;
    uVar5 = param_1[lVar26 * 8 + 6];
    uVar17 = 0;
    lVar26 = (ulong)uVar19 << 0x20;
LAB_00ff6bc4:
    FUN_00ff9c88(plVar24,puVar10,puVar13,uVar23,uVar21,uVar5,puVar12,uVar17,
                 in_stack_ffffffffffffff60 & 0xffffffff00000000,lVar26);
    break;
  case 0x5f:
    uVar21 = puVar22[-5];
LAB_00ff5c1c:
    FUN_00ffab0c(plVar24,uVar21);
    break;
  case 0x60:
    FUN_00ffac28(plVar24,puVar22[-0x15],puVar22 + -9,puVar22[-5],(uint)puVar22[-1]);
    if (plVar24[0x44] == 0) break;
    lVar15 = *(long *)(plVar24[0x44] + 0x20);
joined_r0x00ff5c4c:
    if (lVar15 != 0) {
      *(char *)(lVar15 + 0x2c) = (char)param_1[lVar26 * 8 + 6];
    }
    break;
  case 99:
    local_70 = (int *)0xa;
    break;
  case 0x65:
    local_70 = (int *)0xa;
    break;
  case 0x66:
    local_70 = (int *)(ulong)(byte)param_1[lVar26 * 8 + 6];
    break;
  case 0x68:
    local_70 = (int *)0x4;
    break;
  case 0x69:
    local_70 = (int *)0x5;
    break;
  case 0x6a:
    uVar19 = (uint)puVar22[-1];
    uVar23 = 0;
    goto LAB_00ff5cec;
  case 0x6d:
    FUN_00ffc208(plVar24,puVar22 + -0x19,puVar22 + -9,puVar22 + -5,
                 *(undefined8 *)(param_1 + lVar26 * 8 + 6),(uint)puVar22[-0x15],(uint)puVar22[-0xd])
    ;
    break;
  case 0x6e:
    uVar19 = (uint)puVar22[-1];
    uVar23 = 1;
LAB_00ff5cec:
    FUN_00ffb264(plVar24,*(undefined8 *)(param_1 + lVar26 * 8 + 6),uVar23,uVar19);
    break;
  case 0x6f:
    puVar20 = param_1 + lVar26 * 8;
    uStack_88 = 0;
    local_90 = 9;
    local_80 = 0;
    FUN_00ffc494(plVar24,*(undefined8 *)(puVar20 + 6),&local_90);
LAB_00ff5d24:
    FUN_00ff1740(*plVar24,*(undefined8 *)(puVar20 + 6),1);
    break;
  case 0x70:
    piVar9 = *(int **)(param_1 + lVar26 * 8 + 6);
    if (piVar9 != (int *)0x0) {
      *(ulong *)(piVar9 + 0x1c) = puVar22[-1];
      FUN_00ffdbec(plVar24,piVar9);
      local_70 = piVar9;
      break;
    }
    FUN_00ff1b30(*plVar24,puVar22[-1]);
    goto LAB_00ff7178;
  case 0x71:
  case 0x77:
  case 0x93:
  case 0x9b:
  case 0xa2:
  case 0xa4:
  case 0xab:
  case 0xe7:
  case 0xe9:
  case 0xeb:
  case 0x114:
  case 0x129:
  case 0x143:
  case 0x144:
    local_70 = *(int **)(param_1 + lVar26 * 8 + 6);
    break;
  case 0x72:
    piVar9 = *(int **)(param_1 + lVar26 * 8 + 6);
    if (piVar9 == (int *)0x0) {
LAB_00ff70c0:
      FUN_00ff1740(*plVar24,puVar22[-5],1);
      piVar9 = (int *)0x0;
    }
    else {
      if (*(long *)(piVar9 + 0x14) != 0) {
        uStack_88 = uStack_88 & 0xffffffff00000000;
        FUN_00ffdbec(plVar24,piVar9);
        uVar23 = FUN_00ffdc60(plVar24,0,0,0,&local_90,piVar9,0,0);
        piVar9 = (int *)FUN_00ffde18(plVar24,0,uVar23,0,0,0,0,0,0,0);
        if (piVar9 == (int *)0x0) goto LAB_00ff70c0;
      }
      *(char *)(piVar9 + 2) = (char)puVar22[-1];
      *(ulong *)(piVar9 + 0x14) = puVar22[-5];
      *(ushort *)((long)piVar9 + 10) = *(ushort *)((long)piVar9 + 10) & 0xfeff;
      if ((uint)puVar22[-1] != 0x74) {
        *(undefined1 *)((long)plVar24 + 0x22) = 1;
        local_70 = piVar9;
        break;
      }
    }
    goto LAB_00ff7178;
  case 0x74:
    local_70 = (int *)0x74;
    break;
  case 0x76:
    local_70 = (int *)FUN_00ffde18(plVar24,puVar22[-0x15],puVar22[-0x11],puVar22[-0xd],puVar22[-9],
                                   puVar22[-5],puVar22[-1],(short)puVar22[-0x19],
                                   *(undefined8 *)(param_1 + lVar26 * 8 + 6),
                                   *(undefined8 *)(param_1 + lVar26 * 8 + 8));
    goto LAB_00ff7164;
  case 0x78:
    local_70 = (int *)FUN_00ffde18(plVar24,puVar22[-1],0,0,0,0,0,0x80,0,0);
    goto LAB_00ff7164;
  case 0x79:
    piVar9 = (int *)puVar22[-0xd];
    local_70 = (int *)FUN_00ffde18(plVar24,puVar22[-1],0,0,0,0,0,0x180,0,0);
    if (piVar9 != (int *)0x0) {
      *(ushort *)((long)piVar9 + 10) = *(ushort *)((long)piVar9 + 10) & 0xfeff;
    }
    if (local_70 != (int *)0x0) {
      *(undefined1 *)(local_70 + 2) = 0x74;
      *(ulong *)(local_70 + 0x14) = puVar22[-0xd];
      break;
    }
LAB_00ff7178:
    local_70 = piVar9;
    break;
  case 0x7a:
    local_70 = (int *)0x1;
    break;
  case 0x7d:
  case 0x98:
  case 0xb4:
  case 0xf3:
    goto switchD_00ff56d0_caseD_7d;
  case 0x7f:
    piVar9 = (int *)FUN_00ffdf6c(plVar24,puVar22[-5],puVar22[-1]);
    local_70 = piVar9;
    if (param_1[lVar26 * 8 + 8] != 0) {
      FUN_00ffe0c4(plVar24,piVar9,param_1 + lVar26 * 8 + 6,1);
    }
    FUN_00ffe188(plVar24,piVar9,puVar22 + -1);
    break;
  case 0x80:
    local_90 = 0;
    uStack_88 = (ulong)uStack_88._4_4_ << 0x20;
    uVar23 = FUN_01018838(*plVar24,0x74,&local_90,0);
    uVar21 = puVar22[-1];
    goto LAB_00ff6b54;
  case 0x81:
    uVar23 = FUN_00ff97f4(plVar24,0x74,0,0,param_1 + lVar26 * 8 + 6);
    uVar17 = FUN_00ff97f4(plVar24,0x1b,0,0,puVar22 + -5);
    uVar23 = FUN_00ff97f4(plVar24,0x7a,uVar17,uVar23,0);
    uVar21 = puVar22[-9];
    goto LAB_00ff6b54;
  case 0x85:
    local_70 = (int *)FUN_00fb9b4c(*plVar24,0x78);
    break;
  case 0x86:
    local_70 = *(int **)(param_1 + lVar26 * 8 + 6);
    FUN_00ffe234();
    break;
  case 0x87:
    local_70 = (int *)puVar22[-1];
    if (local_70 != (int *)0x0) {
      if (0 < *local_70) {
        *(char *)(local_70 + (ulong)(*local_70 - 1) * 0x1c + 0x11) = (char)param_1[lVar26 * 8 + 6];
      }
    }
    break;
  case 0x89:
    local_70 = (int *)FUN_00ffdc60(plVar24,puVar22[-0x15],puVar22 + -0x11,puVar22 + -0xd,
                                   puVar22 + -9,0,puVar22[-1],
                                   *(undefined8 *)(param_1 + lVar26 * 8 + 6));
    FUN_00ffe27c(plVar24,local_70,puVar22 + -5);
    break;
  case 0x8a:
    uVar14 = puVar22[-0x15];
    uVar21 = puVar22[-0xd];
    goto LAB_00ff7148;
  case 0x8b:
    if (((puVar22[-0x15] == 0) && ((uint)puVar22[-4] == 0)) &&
       ((puVar22[-1] == 0 && (*(long *)(param_1 + lVar26 * 8 + 6) == 0)))) {
      local_70 = (int *)puVar22[-0xd];
      break;
    }
    puVar20 = (uint *)puVar22[-0xd];
    uVar19 = *puVar20;
    uVar21 = (ulong)uVar19;
    if (uVar19 == 1) {
      local_70 = (int *)FUN_00ffdc60(plVar24,puVar22[-0x15],0,0,puVar22 + -5,0,puVar22[-1],
                                     *(undefined8 *)(param_1 + lVar26 * 8 + 6));
      if (local_70 != (int *)0x0) {
        iVar6 = *local_70;
        uVar21 = puVar22[-0xd];
        *(undefined8 *)(local_70 + (long)iVar6 * 0x1c + -0x16) = *(undefined8 *)(uVar21 + 0x18);
        *(undefined8 *)(local_70 + (long)iVar6 * 0x1c + -0x18) = *(undefined8 *)(uVar21 + 0x10);
        *(undefined8 *)(local_70 + (long)iVar6 * 0x1c + -0x10) = *(undefined8 *)(uVar21 + 0x30);
        *(undefined8 *)(uVar21 + 0x30) = 0;
        *(undefined8 *)(uVar21 + 0x10) = 0;
        *(undefined8 *)(uVar21 + 0x18) = 0;
      }
      FUN_00ff1a08(*plVar24,puVar22[-0xd]);
      break;
    }
    if (1 < (int)uVar19) {
      do {
        *(char *)(puVar20 + (uVar21 - 1 & 0xffffffff) * 0x1c + 0x11) =
             (char)puVar20[(ulong)((int)uVar21 - 2) * 0x1c + 0x11];
        bVar1 = 2 < uVar21;
        uVar21 = uVar21 - 1;
      } while (bVar1);
    }
    *(undefined1 *)(puVar20 + 0x11) = 0;
    uVar21 = FUN_00ffde18(plVar24,0,puVar22[-0xd],0,0,0,0,0x200,0,0);
    uVar14 = puVar22[-0x15];
LAB_00ff7148:
    local_70 = (int *)FUN_00ffdc60(plVar24,uVar14,0,0,puVar22 + -5,uVar21,puVar22[-1],
                                   *(undefined8 *)(param_1 + lVar26 * 8 + 6));
    goto LAB_00ff7164;
  case 0x8e:
    local_70 = (int *)FUN_00ffe364(*plVar24,0,puVar22 + -1,param_1 + lVar26 * 8 + 6);
    break;
  case 0x90:
    puVar10 = puVar22 + -1;
    puVar13 = (ulong *)0x0;
    goto LAB_00ff613c;
  case 0x91:
    puVar10 = puVar22 + -5;
    puVar13 = puVar22 + -1;
LAB_00ff613c:
    puVar12 = (ulong *)0x0;
LAB_00ff6154:
    uVar7 = FUN_00ffe600(plVar24,puVar10,puVar13,puVar12);
    local_70 = (int *)CONCAT44(local_70._4_4_,uVar7);
    break;
  case 0x92:
    puVar10 = puVar22 + -9;
    puVar13 = puVar22 + -5;
    puVar12 = puVar22 + -1;
    goto LAB_00ff6154;
  case 0x97:
    uStack_68 = 1;
    break;
  case 0x9c:
    local_70 = (int *)FUN_00ffdf6c(plVar24,puVar22[-9],puVar22[-1]);
    if (local_70 != (int *)0x0) {
      *(char *)(*(long *)(local_70 + 2) + (long)*local_70 * 0x20 + -8) =
           (char)param_1[lVar26 * 8 + 6];
    }
    break;
  case 0x9d:
    local_70 = (int *)FUN_00ffdf6c(plVar24,0,puVar22[-1]);
    if (local_70 != (int *)0x0) {
      if (*(long *)(local_70 + 2) != 0) {
        *(char *)(*(long *)(local_70 + 2) + 0x18) = (char)param_1[lVar26 * 8 + 6];
      }
    }
    break;
  case 0xa5:
    local_70 = (int *)0x0;
    uStack_68 = 0;
    break;
  case 0xa6:
    uStack_68 = 0;
    local_70 = *(int **)(param_1 + lVar26 * 8 + 6);
    break;
  case 0xa7:
    uStack_68 = *(ulong *)(param_1 + lVar26 * 8 + 6);
    local_70 = (int *)puVar22[-5];
    break;
  case 0xa8:
    uStack_68 = puVar22[-5];
    local_70 = *(int **)(param_1 + lVar26 * 8 + 6);
    break;
  case 0xa9:
    uVar21 = puVar22[-0x11];
    if (uVar21 != 0) {
      *(long *)(uVar21 + 8) = plVar24[0x50];
      plVar24[0x50] = uVar21;
      *(undefined1 *)((long)plVar24 + 0x1f1) = 1;
    }
    FUN_00ffe27c(plVar24,puVar22[-5],puVar22 + -1);
    FUN_00ffe798(plVar24,puVar22[-5],*(undefined8 *)(param_1 + lVar26 * 8 + 6));
    break;
  case 0xac:
    uVar21 = puVar22[-0x19];
    if (uVar21 != 0) {
      *(long *)(uVar21 + 8) = plVar24[0x50];
      plVar24[0x50] = uVar21;
      *(undefined1 *)((long)plVar24 + 0x1f1) = 1;
    }
    FUN_00ffe27c(plVar24,puVar22[-0xd],puVar22 + -9);
    piVar9 = (int *)puVar22[-1];
    if ((piVar9 != (int *)0x0) && (*(int *)(*plVar24 + 0x70) < *piVar9)) {
      FUN_00fbc9d8(plVar24,"too many columns in %s","set list");
      piVar9 = (int *)puVar22[-1];
    }
    FUN_00fff30c(plVar24,puVar22[-0xd],piVar9,*(undefined8 *)(param_1 + lVar26 * 8 + 6),
                 (char)puVar22[-0x11]);
    break;
  case 0xad:
    uVar21 = puVar22[-0xd];
    goto LAB_00ff62f0;
  case 0xae:
    uVar21 = 0;
LAB_00ff62f0:
    local_70 = (int *)FUN_00ffdf6c(plVar24,uVar21,*(undefined8 *)(param_1 + lVar26 * 8 + 6));
    FUN_00ffe0c4(plVar24,local_70,puVar22 + -5,1);
    break;
  case 0xaf:
    uVar21 = puVar22[-0x11];
    if (uVar21 != 0) {
      *(long *)(uVar21 + 8) = plVar24[0x50];
      plVar24[0x50] = uVar21;
      *(undefined1 *)((long)plVar24 + 0x1f1) = 1;
    }
    FUN_010008b8(plVar24,puVar22[-5],*(undefined8 *)(param_1 + lVar26 * 8 + 6),puVar22[-1],
                 (char)puVar22[-0xd]);
    break;
  case 0xb0:
    uVar21 = puVar22[-0x15];
    if (uVar21 != 0) {
      *(long *)(uVar21 + 8) = plVar24[0x50];
      plVar24[0x50] = uVar21;
      *(undefined1 *)((long)plVar24 + 0x1f1) = 1;
    }
    FUN_010008b8(plVar24,puVar22[-9],0,puVar22[-5],(char)puVar22[-0x11]);
    break;
  case 0xb1:
    local_70 = (int *)(ulong)(byte)param_1[lVar26 * 8 + 6];
    break;
  case 0xb2:
    local_70 = (int *)0x5;
    break;
  case 0xb5:
    local_70 = (int *)FUN_01001e98(*plVar24,puVar22[-5],param_1 + lVar26 * 8 + 6);
    goto LAB_00ff7164;
  case 0xb6:
    local_70 = (int *)FUN_01001e98(*plVar24,0,param_1 + lVar26 * 8 + 6);
    goto LAB_00ff7164;
  case 0xb7:
    uStack_68 = *(ulong *)(param_1 + lVar26 * 8 + 8);
    local_60 = *(ulong *)(param_1 + lVar26 * 8 + 10);
    local_70 = *(int **)(param_1 + lVar26 * 8 + 6);
    break;
  case 0xb8:
    uStack_68 = puVar22[-5];
    local_60 = *(long *)(param_1 + lVar26 * 8 + 6) + (ulong)param_1[lVar26 * 8 + 8];
    local_70 = (int *)puVar22[-1];
    break;
  case 0xb9:
  case 0xbe:
  case 0xbf:
    FUN_00ff98fc(&local_70,plVar24,*(undefined1 *)((long)param_1 + lVar26 * 0x20 + 0x12),
                 param_1 + lVar26 * 8 + 6);
    break;
  case 0xba:
  case 0xbb:
    FUN_00ff98fc(&local_70,plVar24,0x1b,param_1 + lVar26 * 8 + 6);
    break;
  case 0xbc:
    uVar23 = FUN_00ff97f4(plVar24,0x1b,0,0,puVar22 + -5);
    uVar17 = FUN_00ff97f4(plVar24,0x1b,0,0,param_1 + lVar26 * 8 + 6);
    local_70 = (int *)FUN_00ff97f4(plVar24,0x7a,uVar23,uVar17,0);
    lVar15 = *(long *)(param_1 + lVar26 * 8 + 6);
    local_60 = (ulong)param_1[lVar26 * 8 + 8];
    uStack_68 = puVar22[-5];
    goto LAB_00ff67b0;
  case 0xbd:
    uVar23 = FUN_00ff97f4(plVar24,0x1b,0,0,puVar22 + -0xd);
    uVar17 = FUN_00ff97f4(plVar24,0x1b,0,0,puVar22 + -5);
    uVar8 = FUN_00ff97f4(plVar24,0x1b,0,0,param_1 + lVar26 * 8 + 6);
    uVar17 = FUN_00ff97f4(plVar24,0x7a,uVar17,uVar8,0);
    local_70 = (int *)FUN_00ff97f4(plVar24,0x7a,uVar23,uVar17,0);
    lVar15 = *(long *)(param_1 + lVar26 * 8 + 6);
    local_60 = (ulong)param_1[lVar26 * 8 + 8];
    uStack_68 = puVar22[-0xd];
    goto LAB_00ff67b0;
  case 0xc0:
    puVar10 = (ulong *)(param_1 + lVar26 * 8 + 6);
    if (((param_1[lVar26 * 8 + 8] < 2) || (*(char *)*puVar10 != '#')) ||
       ((ulong)(byte)((char *)*puVar10)[1] - 0x3a < 0xfffffffffffffff6)) {
      FUN_00ff98fc(&local_70,plVar24,0x87,puVar10);
      FUN_0100206c(plVar24,local_70);
    }
    else if (*(char *)((long)plVar24 + 0x1e) == '\0') {
      FUN_00fbc9d8(plVar24,"near \"%T\": syntax error",puVar10);
      local_70 = (int *)0x0;
    }
    else {
      local_70 = (int *)FUN_00ff97f4(plVar24,0x9f,0,0,puVar10);
      if (local_70 != (int *)0x0) {
        FUN_00ff06d4(*puVar10 + 1,local_70 + 0xb);
      }
    }
    uStack_68 = *puVar10;
    local_60 = uStack_68 + param_1[lVar26 * 8 + 8];
    goto LAB_00ff689c;
  case 0xc1:
    local_70 = (int *)FUN_01002284(plVar24,puVar22[-5],param_1 + lVar26 * 8 + 6,1);
    lVar15 = *(long *)(param_1 + lVar26 * 8 + 6);
    local_60 = (ulong)param_1[lVar26 * 8 + 8];
    uStack_68 = puVar22[-4];
    goto LAB_00ff67b0;
  case 0xc2:
    local_70 = (int *)FUN_00ff97f4(plVar24,0x26,puVar22[-9],0,puVar22 + -1);
    puVar20 = param_1 + lVar26 * 8;
    uStack_68 = puVar22[-0x11];
    goto LAB_00ff67dc;
  case 0xc3:
    piVar9 = (int *)puVar22[-1];
    if ((piVar9 != (int *)0x0) && (*(int *)(*plVar24 + 0x80) < *piVar9)) {
      FUN_00fbc9d8(plVar24,"too many arguments on function %T",puVar22 + -0xd);
      piVar9 = (int *)puVar22[-1];
    }
    local_70 = (int *)FUN_010022d4(plVar24,piVar9,puVar22 + -0xd);
    uStack_68 = puVar22[-0xd];
    local_60 = *(long *)(param_1 + lVar26 * 8 + 6) + (ulong)param_1[lVar26 * 8 + 8];
    if (((short)puVar22[-5] != 0) && (local_70 != (int *)0x0)) {
      local_70[1] = local_70[1] | 0x10;
    }
    break;
  case 0xc4:
    local_70 = (int *)FUN_010022d4(plVar24,0,puVar22 + -9);
    puVar20 = param_1 + lVar26 * 8;
    uStack_68 = puVar22[-9];
    goto LAB_00ff67dc;
  case 0xc5:
    local_70 = (int *)FUN_010022d4(plVar24,0,param_1 + lVar26 * 8 + 6);
    uStack_68 = *(ulong *)(param_1 + lVar26 * 8 + 6);
    local_60 = uStack_68 + param_1[lVar26 * 8 + 8];
    goto LAB_00ff689c;
  case 0xc6:
  case 199:
  case 200:
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
    puVar20 = param_1 + lVar26 * 8;
    local_70 = (int *)FUN_00ff97f4(plVar24,*(undefined1 *)((long)puVar22 + -0xe),puVar22[-5],
                                   *(undefined8 *)(puVar20 + 6),0);
    uStack_68 = puVar22[-4];
    goto LAB_00ff6894;
  case 0xce:
LAB_00ff56d8:
    local_60 = 0;
    uStack_68 = *(ulong *)(param_1 + lVar26 * 8 + 8);
    local_70 = *(int **)(param_1 + lVar26 * 8 + 6);
    break;
  case 0xcf:
    uStack_68 = *(ulong *)(param_1 + lVar26 * 8 + 8);
    local_60 = 1;
    local_70 = *(int **)(param_1 + lVar26 * 8 + 6);
    break;
  case 0xd0:
    puVar20 = param_1 + lVar26 * 8;
    uVar23 = FUN_00ffdf6c(plVar24,0,*(undefined8 *)(puVar20 + 6));
    uVar23 = FUN_00ffdf6c(plVar24,uVar23,puVar22[-5]);
    local_70 = (int *)FUN_010022d4(plVar24,uVar23,puVar22 + -1);
    if ((uint)puVar22[1] != 0) {
      local_70 = (int *)FUN_00ff97f4(plVar24,0x13,local_70,0,0);
    }
    uStack_68 = puVar22[-4];
    goto LAB_00ff676c;
  case 0xd1:
    uVar23 = FUN_00ffdf6c(plVar24,0,puVar22[-5]);
    uVar23 = FUN_00ffdf6c(plVar24,uVar23,puVar22[-0xd]);
    puVar20 = param_1 + lVar26 * 8;
    uVar23 = FUN_00ffdf6c(plVar24,uVar23,*(undefined8 *)(puVar20 + 6));
    local_70 = (int *)FUN_010022d4(plVar24,uVar23,puVar22 + -9);
    if ((uint)puVar22[-7] != 0) {
      local_70 = (int *)FUN_00ff97f4(plVar24,0x13,local_70,0,0);
    }
    uStack_68 = puVar22[-0xc];
LAB_00ff676c:
    local_60 = *(ulong *)(puVar20 + 10);
    if (local_70 != (int *)0x0) {
      local_70[1] = local_70[1] | 0x80;
    }
    break;
  case 0xd2:
    local_70 = (int *)FUN_00ff97f4(plVar24,*(undefined1 *)((long)param_1 + lVar26 * 0x20 + 0x12),
                                   puVar22[-1],0,0);
    lVar15 = *(long *)(param_1 + lVar26 * 8 + 6);
    local_60 = (ulong)param_1[lVar26 * 8 + 8];
    uStack_68 = *puVar22;
LAB_00ff67b0:
    local_60 = lVar15 + local_60;
    goto LAB_00ff735c;
  case 0xd3:
    local_70 = (int *)FUN_00ff97f4(plVar24,0x4d,puVar22[-5],0,0);
    puVar20 = param_1 + lVar26 * 8;
    uStack_68 = puVar22[-4];
LAB_00ff67dc:
    local_60 = *(long *)(puVar20 + 6) + (ulong)puVar20[8];
    goto LAB_00ff735c;
  case 0xd4:
    puVar20 = param_1 + lVar26 * 8;
    local_70 = (int *)FUN_00ff97f4(plVar24,0x49,puVar22[-5],*(undefined8 *)(puVar20 + 6),0);
    uStack_68 = puVar22[-4];
    local_60 = *(ulong *)(puVar20 + 10);
    uVar23 = 0x4c;
    goto LAB_00ff684c;
  case 0xd5:
    puVar20 = param_1 + lVar26 * 8;
    local_70 = (int *)FUN_00ff97f4(plVar24,0x94,puVar22[-9],*(undefined8 *)(puVar20 + 6),0);
    uStack_68 = puVar22[-8];
    local_60 = *(ulong *)(puVar20 + 10);
    uVar23 = 0x4d;
LAB_00ff684c:
    FUN_01002364(plVar24,*(undefined8 *)(puVar20 + 6),local_70,uVar23);
    break;
  case 0xd6:
  case 0xd7:
    puVar20 = param_1 + lVar26 * 8;
    uVar18 = *(undefined1 *)((long)puVar22 + -0xe);
    goto LAB_00ff6880;
  case 0xd8:
    puVar20 = param_1 + lVar26 * 8;
    uVar18 = 0x9d;
    goto LAB_00ff6880;
  case 0xd9:
    puVar20 = param_1 + lVar26 * 8;
    uVar18 = 0x9e;
LAB_00ff6880:
    local_70 = (int *)FUN_00ff97f4(plVar24,uVar18,*(undefined8 *)(puVar20 + 6),0,0);
    uStack_68 = puVar22[-1];
LAB_00ff6894:
    local_60 = *(ulong *)(puVar20 + 10);
LAB_00ff689c:
    break;
  case 0xdc:
    uVar23 = FUN_00ffdf6c(plVar24,0,puVar22[-5]);
    uVar23 = FUN_00ffdf6c(plVar24,uVar23,*(undefined8 *)(param_1 + lVar26 * 8 + 6));
    piVar9 = (int *)FUN_00ff97f4(plVar24,0x4a,puVar22[-0xd],0,0);
    local_70 = piVar9;
    if (piVar9 == (int *)0x0) {
      FUN_00ff16ac(*plVar24,uVar23);
    }
    else {
      *(undefined8 *)(piVar9 + 8) = uVar23;
    }
    if ((uint)puVar22[-9] != 0) {
      local_70 = (int *)FUN_00ff97f4(plVar24,0x13,piVar9,0,0);
    }
    uStack_68 = puVar22[-0xc];
    local_60 = *(ulong *)(param_1 + lVar26 * 8 + 10);
    break;
  case 0xdf:
    piVar9 = (int *)puVar22[-1];
    if (piVar9 != (int *)0x0) {
      if (*piVar9 != 1) {
        piVar9 = (int *)FUN_00ff97f4(plVar24,0x4b,puVar22[-0xd],0,0);
        local_70 = piVar9;
        if (piVar9 != (int *)0x0) {
          *(ulong *)(piVar9 + 8) = puVar22[-1];
          goto LAB_00ff7318;
        }
        FUN_00ff16ac(*plVar24,puVar22[-1]);
        uVar19 = (uint)puVar22[-9];
        goto joined_r0x00ff7230;
      }
      lVar15 = **(long **)(piVar9 + 2);
      **(long **)(piVar9 + 2) = 0;
      FUN_00ff16ac(*plVar24,puVar22[-1]);
      if (lVar15 != 0) {
        *(uint *)(lVar15 + 4) = *(uint *)(lVar15 + 4) & 0xfffffcff | 0x200;
      }
      piVar9 = (int *)puVar22[-0xd];
      uVar7 = 0x4e;
      if ((uint)puVar22[-9] == 0) {
        uVar7 = 0x4f;
      }
      goto LAB_00ff733c;
    }
    local_70 = (int *)FUN_00ff97f4(plVar24,0x84,0,0,
                                   &PTR_DAT_013f11f0 + (long)(int)(uint)puVar22[-9] * 2);
    FUN_00ff1590(*plVar24,puVar22[-0xd]);
    goto LAB_00ff7348;
  case 0xe0:
    local_70 = (int *)FUN_00ff97f4(plVar24,0x77,0,0,0);
    if (local_70 == (int *)0x0) {
      FUN_00ff1740(*plVar24,puVar22[-1],1);
    }
    else {
      uVar21 = puVar22[-1];
      local_70[1] = local_70[1] | 0x200800;
      *(ulong *)(local_70 + 8) = uVar21;
      FUN_010023a8(plVar24,local_70);
    }
    puVar20 = param_1 + lVar26 * 8;
    uStack_68 = puVar22[-5];
    goto LAB_00ff7350;
  case 0xe1:
    local_70 = (int *)FUN_00ff97f4(plVar24,0x4b,puVar22[-0xd],0,0);
    if (local_70 == (int *)0x0) {
      FUN_00ff1740(*plVar24,puVar22[-1],1);
      piVar9 = (int *)0x0;
      uVar19 = (uint)puVar22[-9];
    }
    else {
      uVar21 = puVar22[-1];
      local_70[1] = local_70[1] | 0x200800;
      *(ulong *)(local_70 + 8) = uVar21;
LAB_00ff7318:
      piVar9 = local_70;
      FUN_010023a8(plVar24,local_70);
      uVar19 = (uint)puVar22[-9];
    }
joined_r0x00ff7230:
    if (uVar19 != 0) {
      uVar7 = 0x13;
      lVar15 = 0;
LAB_00ff733c:
      local_70 = (int *)FUN_00ff97f4(plVar24,uVar7,piVar9,lVar15,0);
    }
LAB_00ff7348:
    puVar20 = param_1 + lVar26 * 8;
    uStack_68 = puVar22[-0xc];
    goto LAB_00ff7350;
  case 0xe2:
    uVar23 = FUN_00ffe364(*plVar24,0,puVar22 + -1,param_1 + lVar26 * 8 + 6);
    piVar9 = (int *)FUN_00ff97f4(plVar24,0x4b,puVar22[-9],0,0);
    local_70 = piVar9;
    if (piVar9 == (int *)0x0) {
      FUN_00ff1a08(*plVar24,uVar23);
      piVar25 = (int *)0x0;
    }
    else {
      uVar23 = FUN_00ffde18(plVar24,0,uVar23,0,0,0,0,0,0,0);
      piVar25 = local_70;
      *(undefined8 *)(piVar9 + 8) = uVar23;
      piVar9[1] = piVar9[1] | 0x200800;
      FUN_010023a8(plVar24,local_70);
    }
    if ((uint)puVar22[-5] != 0) {
      local_70 = (int *)FUN_00ff97f4(plVar24,0x13,piVar25,0,0);
    }
    uStack_68 = puVar22[-8];
    local_60 = *(ulong *)(param_1 + lVar26 * 8 + 6);
    if (local_60 == 0) {
      local_60 = puVar22[-1];
      puVar10 = puVar22;
    }
    else {
      puVar10 = (ulong *)(param_1 + lVar26 * 8 + 8);
    }
    local_60 = local_60 + (uint)*puVar10;
    break;
  case 0xe3:
    local_70 = (int *)FUN_00ff97f4(plVar24,0x14,0,0,0);
    if (local_70 == (int *)0x0) {
      FUN_00ff1740(*plVar24,puVar22[-1],1);
    }
    else {
      *(ulong *)(local_70 + 8) = puVar22[-1];
      local_70[1] = local_70[1] | 0x200800;
      FUN_010023a8(plVar24,local_70);
    }
    goto LAB_00ff7298;
  case 0xe4:
    piVar9 = (int *)FUN_00ff97f4(plVar24,0x88,puVar22[-9],0,0);
    local_70 = piVar9;
    if (piVar9 == (int *)0x0) {
      FUN_00ff16ac(*plVar24,puVar22[-5]);
      FUN_00ff1590(*plVar24,puVar22[-1]);
    }
    else {
      uVar21 = puVar22[-5];
      if (puVar22[-1] != 0) {
        uVar21 = FUN_00ffdf6c(plVar24);
      }
      *(ulong *)(piVar9 + 8) = uVar21;
      FUN_010023a8(plVar24,piVar9);
    }
    puVar20 = param_1 + lVar26 * 8;
    uStack_68 = puVar22[-0xd];
    goto LAB_00ff7350;
  case 0xe5:
    uVar21 = puVar22[-0xd];
    uVar14 = puVar22[-5];
    goto LAB_00ff6b38;
  case 0xe6:
    uVar14 = puVar22[-5];
    uVar21 = 0;
LAB_00ff6b38:
    uVar21 = FUN_00ffdf6c(plVar24,uVar21,uVar14);
LAB_00ff6b50:
    uVar23 = *(undefined8 *)(param_1 + lVar26 * 8 + 6);
LAB_00ff6b54:
    local_70 = (int *)FUN_00ffdf6c(plVar24,uVar21,uVar23);
    goto LAB_00ff7164;
  case 0xed:
    uVar21 = puVar22[-5];
    goto LAB_00ff6b50;
  case 0xee:
    local_70 = (int *)FUN_00ffdf6c(plVar24,0,*(undefined8 *)(param_1 + lVar26 * 8 + 6));
    goto LAB_00ff7164;
  case 0xef:
    puVar10 = puVar22 + -0x19;
    puVar13 = puVar22 + -0x15;
    uVar23 = FUN_00ffe364(*plVar24,0,puVar22 + -0xd,0);
    uVar21 = puVar22[-5];
    puVar12 = puVar22 + -0x29;
    uVar5 = (uint)puVar22[-0x25];
    uVar17 = *(undefined8 *)(param_1 + lVar26 * 8 + 6);
    lVar26 = CONCAT44(uVar19,(uint)puVar22[-0x1d]);
    goto LAB_00ff6bc4;
  case 0xf0:
  case 0x123:
    local_70 = (int *)0x2;
    break;
  case 0xf4:
    uVar23 = FUN_01002284(plVar24,0,puVar22 + -1,1);
    uVar21 = puVar22[-0xd];
    goto LAB_00ff6c14;
  case 0xf5:
    uVar23 = FUN_01002284(plVar24,0,puVar22 + -1,1);
    uVar21 = 0;
LAB_00ff6c14:
    piVar9 = (int *)FUN_00ffdf6c(plVar24,uVar21,uVar23);
    local_70 = piVar9;
    FUN_00ffe0c4(plVar24,piVar9,puVar22 + -5,1);
    if (piVar9 != (int *)0x0) {
      iVar6 = *piVar9;
      if (*(int *)(*plVar24 + 0x70) < iVar6) {
        FUN_00fbc9d8(plVar24,"too many columns in %s","index");
        iVar6 = *piVar9;
      }
      *(char *)(*(long *)(piVar9 + 2) + (long)iVar6 * 0x20 + -8) = (char)param_1[lVar26 * 8 + 6];
    }
    break;
  case 0xf8:
    FUN_01002404(plVar24,*(undefined8 *)(param_1 + lVar26 * 8 + 6),(uint)puVar22[-1]);
    break;
  case 0xf9:
  case 0xfa:
    FUN_010028ec(plVar24);
    break;
  case 0xfb:
    puVar12 = puVar22 + -1;
    puVar10 = (ulong *)(param_1 + lVar26 * 8 + 6);
    puVar13 = (ulong *)0x0;
    goto LAB_00ff6cd8;
  case 0xfc:
    puVar12 = puVar22 + -9;
    puVar10 = puVar22 + -5;
    puVar13 = (ulong *)(param_1 + lVar26 * 8 + 6);
    goto LAB_00ff6cd8;
  case 0xfd:
    puVar12 = puVar22 + -0xd;
    puVar10 = puVar22 + -9;
    puVar13 = puVar22 + -1;
LAB_00ff6cd8:
    FUN_010029e8(plVar24,puVar12,puVar10,puVar13,0);
    break;
  case 0xfe:
    puVar13 = puVar22 + -9;
    puVar12 = puVar22 + -5;
    puVar10 = (ulong *)(param_1 + lVar26 * 8 + 6);
    goto LAB_00ff6d04;
  case 0xff:
    puVar13 = puVar22 + -0xd;
    puVar12 = puVar22 + -9;
    puVar10 = puVar22 + -1;
LAB_00ff6d04:
    FUN_010029e8(plVar24,puVar13,puVar12,puVar10,1);
    break;
  case 0x108:
    local_90 = puVar22[-9];
    uStack_88 = CONCAT44(uStack_88._4_4_,
                         param_1[lVar26 * 8 + 8] + (param_1[lVar26 * 8 + 6] - (int)local_90));
    FUN_01007008(plVar24,puVar22[-1],&local_90);
    break;
  case 0x109:
    FUN_01007460(plVar24,puVar22 + -0x19,puVar22 + -0x15,(uint)puVar22[-0x11],(uint)puVar22[-0xd],
                 puVar22[-0xc],puVar22[-5],*(undefined8 *)(param_1 + lVar26 * 8 + 6),
                 (uint)puVar22[-0x25],CONCAT44(uVar19,(uint)puVar22[-0x1d]));
    if ((uint)puVar22[-0x14] == 0) {
      uStack_68 = puVar22[-0x18];
      local_70 = (int *)puVar22[-0x19];
    }
    else {
      uStack_68 = puVar22[-0x14];
      local_70 = (int *)puVar22[-0x15];
    }
    break;
  case 0x10a:
  case 0x10d:
    local_70 = (int *)0x23;
    break;
  case 0x10b:
    local_70 = (int *)0x1f;
    break;
  case 0x10c:
    local_70 = (int *)0x31;
    break;
  case 0x10e:
  case 0x10f:
LAB_00ff580c:
    uStack_68 = 0;
    local_70 = (int *)(ulong)*(byte *)((long)param_1 + lVar26 * 0x20 + 0x12);
    break;
  case 0x110:
    uStack_68 = *(ulong *)(param_1 + lVar26 * 8 + 6);
    local_70 = (int *)0x6e;
    break;
  case 0x115:
    *(ulong *)(*(long *)(puVar22[-5] + 0x40) + 0x38) = puVar22[-1];
    *(ulong *)(puVar22[-5] + 0x40) = puVar22[-1];
    local_70 = (int *)puVar22[-5];
    break;
  case 0x116:
    *(ulong *)(puVar22[-1] + 0x40) = puVar22[-1];
    goto switchD_00ff56d0_caseD_7d;
  case 0x118:
    pcVar11 = 
    "qualified table names are not allowed on INSERT, UPDATE, and DELETE statements within triggers"
    ;
    uStack_68 = *(ulong *)(param_1 + lVar26 * 8 + 8);
    local_70 = *(int **)(param_1 + lVar26 * 8 + 6);
    goto LAB_00ff6e38;
  case 0x11a:
    pcVar11 = "the INDEXED BY clause is not allowed on UPDATE or DELETE statements within triggers";
    goto LAB_00ff6e38;
  case 0x11b:
    pcVar11 = "the NOT INDEXED clause is not allowed on UPDATE or DELETE statements within triggers"
    ;
LAB_00ff6e38:
    FUN_00fbc9d8(plVar24,pcVar11);
    break;
  case 0x11c:
    local_70 = (int *)FUN_01007a84(*plVar24,puVar22 + -0xd,puVar22[-1],
                                   *(undefined8 *)(param_1 + lVar26 * 8 + 6),(char)puVar22[-0x11]);
    break;
  case 0x11d:
    local_70 = (int *)FUN_01007bbc(*plVar24,puVar22 + -5,puVar22[-1],
                                   *(undefined8 *)(param_1 + lVar26 * 8 + 6),(char)puVar22[-0xd]);
    break;
  case 0x11e:
    local_70 = (int *)FUN_01007d30(*plVar24,puVar22 + -5,*(undefined8 *)(param_1 + lVar26 * 8 + 6));
    break;
  case 0x11f:
    local_70 = (int *)FUN_01007e3c(*plVar24,*(undefined8 *)(param_1 + lVar26 * 8 + 6));
    break;
  case 0x120:
    local_70 = (int *)FUN_00ff97f4(plVar24,0x39,0,0,0);
    if (local_70 != (int *)0x0) {
      *(undefined1 *)((long)local_70 + 1) = 4;
    }
LAB_00ff7298:
    puVar20 = param_1 + lVar26 * 8;
    uStack_68 = puVar22[-9];
    goto LAB_00ff7350;
  case 0x121:
    local_70 = (int *)FUN_00ff97f4(plVar24,0x39,0,0,puVar22 + -1);
    if (local_70 != (int *)0x0) {
      *(char *)((long)local_70 + 1) = (char)puVar22[-9];
    }
    puVar20 = param_1 + lVar26 * 8;
    uStack_68 = puVar22[-0x11];
LAB_00ff7350:
    local_60 = *(long *)(puVar20 + 6) + (ulong)puVar20[8];
LAB_00ff735c:
    break;
  case 0x124:
    local_70 = (int *)0x3;
    break;
  case 0x125:
    FUN_01007e8c(plVar24,*(undefined8 *)(param_1 + lVar26 * 8 + 6),(uint)puVar22[-1]);
    break;
  case 0x126:
    FUN_01036744(plVar24,0x18,&DAT_013f1658,puVar22[-9],puVar22[-9],puVar22[-1],
                 *(undefined8 *)(param_1 + lVar26 * 8 + 6));
    break;
  case 0x127:
    FUN_01036744(plVar24,0x19,&DAT_013f1720,*(undefined8 *)(param_1 + lVar26 * 8 + 6),0,0,
                 *(undefined8 *)(param_1 + lVar26 * 8 + 6));
    break;
  case 300:
    FUN_010080c4(plVar24,0,0);
    break;
  case 0x12d:
    FUN_010080c4(plVar24,puVar22 + -1,param_1 + lVar26 * 8 + 6);
    break;
  case 0x12e:
    FUN_010087ec(plVar24,0,0);
    break;
  case 0x12f:
    FUN_010087ec(plVar24,puVar22 + -1,param_1 + lVar26 * 8 + 6);
    break;
  case 0x130:
    FUN_01008f20(plVar24,puVar22[-9],param_1 + lVar26 * 8 + 6);
    break;
  case 0x131:
    FUN_01009568(plVar24,param_1 + lVar26 * 8 + 6);
    break;
  case 0x132:
    *(undefined1 *)(*plVar24 + 0x152) = 0;
    FUN_010098cc(plVar24,*(undefined8 *)(param_1 + lVar26 * 8 + 6));
    break;
  case 0x135:
    FUN_01009c08(plVar24,0);
    break;
  case 0x136:
    FUN_01009c08(plVar24,param_1 + lVar26 * 8 + 6);
    break;
  case 0x137:
    FUN_01009f40(plVar24,puVar22 + -9,puVar22 + -5,param_1 + lVar26 * 8 + 6,(uint)puVar22[-0xd]);
    break;
  case 0x13a:
    FUN_0100a164(plVar24);
    break;
  case 0x13c:
  case 0x13d:
  case 0x13e:
    if (plVar24[0x4b] == 0) {
      plVar24[0x4b] = *(long *)(param_1 + lVar26 * 8 + 6);
      *(uint *)(plVar24 + 0x4c) = param_1[lVar26 * 8 + 8];
    }
    else {
      *(uint *)(plVar24 + 0x4c) =
           ((int)*(long *)(param_1 + lVar26 * 8 + 6) + param_1[lVar26 * 8 + 8]) - (int)plVar24[0x4b]
      ;
    }
    break;
  case 0x145:
    uVar14 = puVar22[-0xd];
    uVar16 = puVar22[-1];
    uVar21 = 0;
    goto LAB_00ff70b8;
  case 0x146:
    uVar21 = puVar22[-0x19];
    uVar14 = puVar22[-0xd];
    uVar16 = puVar22[-1];
LAB_00ff70b8:
    local_70 = (int *)FUN_0100a1c0(plVar24,uVar21,puVar22 + -0x11,uVar14,uVar16);
LAB_00ff7164:
  }
switchD_00ff56d0_caseD_a:
  bVar2 = (&DAT_00301249)[(ulong)param_2 * 2];
  bVar3 = (&DAT_00301248)[(ulong)param_2 * 2];
  uVar4 = *(ushort *)
           (&DAT_00300678 +
           ((long)*(short *)(&DAT_003015b2 + (ulong)(ushort)puVar22[(ulong)bVar2 * -4 + 2] * 2) +
           (ulong)bVar3) * 2);
  uVar21 = (long)(int)*param_1 - (ulong)bVar2;
  uVar19 = (uint)uVar21;
  *param_1 = uVar19;
  if (uVar4 < 0x282) {
    lVar26 = uVar21 + 1;
    *param_1 = (uint)lVar26;
    if (bVar2 != 0) {
      puVar22 = puVar22 + (ulong)(bVar2 - 1) * -4 + 2;
      *(ushort *)puVar22 = uVar4;
      *(byte *)((long)puVar22 + 2) = bVar3;
      puVar22[2] = uStack_68;
      puVar22[1] = (ulong)local_70;
      puVar22[3] = local_60;
      return;
    }
    if ((int)uVar19 < 99) {
      *(ushort *)(param_1 + lVar26 * 8 + 4) = uVar4;
      *(byte *)((long)param_1 + lVar26 * 0x20 + 0x12) = bVar3;
      *(ulong *)(param_1 + lVar26 * 8 + 8) = uStack_68;
      *(int **)(param_1 + lVar26 * 8 + 6) = local_70;
      *(ulong *)(param_1 + lVar26 * 8 + 10) = local_60;
      return;
    }
    uVar23 = *(undefined8 *)(param_1 + 2);
    *param_1 = uVar19;
    do {
      FUN_00ff752c(param_1,*(undefined1 *)((long)param_1 + (uVar21 & 0xffffffff) * 0x20 + 0x12),
                   param_1 + (uVar21 & 0xffffffff) * 8 + 6);
      uVar19 = *param_1;
      uVar5 = uVar19 - 1;
      uVar21 = (ulong)uVar5;
      *param_1 = uVar5;
    } while (0 < (int)uVar19);
    FUN_00fbc9d8(uVar23,"parser stack overflow");
  }
  else {
    uVar23 = *(undefined8 *)(param_1 + 2);
    if (-1 < (int)uVar19) {
      do {
        FUN_00ff752c(param_1,*(undefined1 *)((long)param_1 + (uVar21 & 0xffffffff) * 0x20 + 0x12),
                     param_1 + (uVar21 & 0xffffffff) * 8 + 6);
        uVar19 = *param_1;
        uVar5 = uVar19 - 1;
        uVar21 = (ulong)uVar5;
        *param_1 = uVar5;
      } while (0 < (int)uVar19);
    }
  }
  *(undefined8 *)(param_1 + 2) = uVar23;
  return;
switchD_00ff56d0_caseD_7d:
  local_70 = (int *)puVar22[-1];
  goto switchD_00ff56d0_caseD_a;
}

