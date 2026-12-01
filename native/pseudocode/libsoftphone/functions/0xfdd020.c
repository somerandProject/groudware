// rea decompile_all
// name: FUN_00fdd020
// address: 0xfdd020
// body: available
// range: 0xfdd020-0xfdd237 inclusive
// range: 0xfdd250-0xfdd293 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00fdd020(long *param_1)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  uint *puVar4;
  char cVar5;
  ushort uVar6;
  undefined2 uVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined6 uVar13;
  bool bVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint **ppuVar22;
  ulong *puVar23;
  undefined4 *puVar24;
  undefined8 *puVar25;
  ulong uVar26;
  undefined8 uVar27;
  byte *pbVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  uint *puVar31;
  undefined8 uVar32;
  undefined *puVar33;
  char *pcVar34;
  undefined4 uVar35;
  uint uVar36;
  int iVar37;
  undefined4 uVar38;
  uint *puVar39;
  long lVar40;
  char cVar41;
  ushort uVar42;
  code *pcVar43;
  char *pcVar44;
  undefined1 *puVar45;
  long lVar46;
  double *pdVar47;
  ulong *puVar48;
  undefined8 *puVar49;
  byte *pbVar50;
  byte *pbVar51;
  undefined1 uVar52;
  ulong uVar53;
  undefined8 *puVar54;
  long *plVar55;
  long lVar56;
  int *piVar57;
  uint uVar58;
  long lVar59;
  int *piVar60;
  long lVar61;
  long *plVar62;
  uint uVar63;
  long *plVar64;
  size_t sVar65;
  uint *puVar66;
  int *piVar67;
  byte *pbVar68;
  double *pdVar69;
  byte *pbVar70;
  void *__src;
  uint uVar71;
  ushort *puVar72;
  ulong uVar73;
  ushort *puVar74;
  undefined1 *puVar75;
  ushort uVar76;
  ulong *puVar77;
  undefined4 *puVar78;
  double dVar79;
  uint *puVar80;
  long lVar81;
  undefined8 uVar82;
  undefined8 uVar83;
  undefined8 uVar84;
  undefined8 uVar85;
  uint *puStack_260;
  long lStack_248;
  int local_22c;
  long local_228;
  uint local_218;
  uint local_1dc;
  uint *local_1d8;
  undefined8 *local_1d0;
  uint *puStack_1c8;
  ulong uStack_1c0;
  undefined8 *puStack_1b8;
  long *plStack_1b0;
  int iStack_1a8;
  uint uStack_1a4;
  char cStack_1a0;
  int iStack_198;
  uint uStack_194;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  long *plStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 auStack_80 [2];
  undefined8 uStack_68;
  
  puVar4 = (uint *)*param_1;
  pbVar68 = (byte *)param_1[1];
  local_1d8 = *(uint **)(puVar4 + 0xc);
  cVar5 = *(char *)((long)puVar4 + 0x4e);
  plVar55 = param_1 + 2;
  local_1d0 = (undefined8 *)*plVar55;
  FUN_00fd90e0();
  pbVar70 = pbVar68;
  if (*(int *)((long)param_1 + 0x84) == 7) {
    uVar71 = 0;
    local_1dc = 0;
    goto LAB_00fdd07c;
  }
  *(undefined4 *)((long)param_1 + 0x84) = 0;
  param_1[0x18] = 0;
  param_1[5] = 0;
  puVar4[0xae] = 0;
  if (puVar4[0x52] != 0) {
    uVar71 = 0;
    local_1dc = 0;
code_r0x00fdd0c4:
    *(undefined4 *)((long)param_1 + 0x84) = 9;
    FUN_00fdb174(param_1 + 9,puVar4,&DAT_0027c3ec,"interrupted");
code_r0x00fdd0e8:
    uVar73 = 9;
    goto LAB_00fdd0ec;
  }
  if (*(long *)(puVar4 + 100) == 0) {
    local_218 = 0;
  }
  else {
    uVar71 = *(uint *)(param_1 + 0x16);
    local_218 = puVar4[0x68];
    if (uVar71 != 0) {
      uVar58 = 0;
      if (local_218 != 0) {
        uVar58 = uVar71 / local_218;
      }
      local_218 = uVar71 - uVar58 * local_218;
    }
  }
  uVar71 = 0;
  plVar1 = param_1 + 0xc;
  local_1dc = 0;
  plVar2 = param_1 + 9;
  local_22c = 0;
  local_228 = 0;
  puVar31 = puVar4 + 0xc6;
  pbVar68 = pbVar68 + (long)(int)param_1[0x10] * 0x18;
LAB_00fdd25c:
  if (*(char *)((long)puVar4 + 0x51) != '\0') goto LAB_00fdd07c;
  bVar15 = *pbVar68;
  uVar58 = (uint)bVar15;
  uVar71 = uVar71 + 1;
  uVar36 = (uint)bVar15;
  if (0x9a < uVar36 - 1) goto LAB_00fdd250;
  uVar73 = 0;
  uVar63 = (uint)bVar15;
  uVar13 = uStack_188._2_6_;
  switch(uVar36) {
  case 1:
    bVar15 = pbVar68[3];
    uVar73 = (ulong)bVar15;
    puVar29 = (undefined8 *)param_1[3];
    uStack_190 = (uint *)(local_1d0 + (long)*(int *)(pbVar68 + 0xc) * 7);
    if (bVar15 != 0) {
      puVar30 = local_1d0 + (long)*(int *)(pbVar68 + 8) * 7;
      puVar25 = puVar29;
      do {
        *puVar25 = puVar30;
        if (((*(ushort *)(puVar30 + 1) >> 0xc & 1) != 0) &&
           (iVar20 = FUN_00fdc578(puVar30), iVar20 != 0)) goto LAB_00fdd07c;
        puVar30 = puVar30 + 7;
        puVar25 = puVar25 + 1;
        uVar73 = uVar73 - 1;
      } while (uVar73 != 0);
    }
    uStack_188 = *(long **)(pbVar68 + 0x10);
    iVar20 = (int)((ulong)((long)pbVar68 - (long)pbVar70) >> 3) * -0x55555555;
    uStack_170 = CONCAT44(uStack_170._4_4_,iVar20);
    *(ushort *)(uStack_190 + 2) = (ushort)uStack_190[2] & 0xbe00 | 1;
    uStack_168._0_2_ = (ushort)(byte)uStack_168;
    *(uint **)(puVar4 + 0xc) = local_1d8;
    plStack_178 = param_1;
    (*(code *)uStack_188[3])(&uStack_190,bVar15,puVar29);
    local_1d8 = *(uint **)(puVar4 + 0xc);
    if (uStack_168._1_1_ == '\0') {
      uVar73 = 0;
    }
    else {
      if (uStack_170._4_4_ == 0) {
        uVar73 = 0;
      }
      else {
        uVar27 = FUN_00fb7a1c(uStack_190);
        FUN_00fdb174(plVar2,puVar4,&DAT_0027c3ec,uVar27);
        uVar73 = uStack_170 >> 0x20;
      }
      FUN_00fd9ea0(param_1,iVar20,*(undefined4 *)(pbVar68 + 4));
    }
    uVar58 = (uint)(ushort)uStack_190[2];
    if ((((ushort)uStack_190[2] >> 1 & 1) != 0) && (*(char *)((long)uStack_190 + 10) != cVar5)) {
      FUN_00fdc780();
      uVar58 = (uint)(ushort)uStack_190[2];
    }
    if ((uVar58 & 0x12) != 0) {
      uVar36 = uStack_190[3];
      if ((uVar58 >> 0xe & 1) != 0) {
        uVar36 = *uStack_190 + uVar36;
      }
      lVar40 = *(long *)(uStack_190 + 10);
code_r0x00fe1c14:
      if (*(int *)(lVar40 + 0x68) < (int)uVar36) goto code_r0x00fe39a4;
    }
    break;
  case 2:
    pbVar28 = *(byte **)(pbVar68 + 0x10);
    iVar20 = *(int *)(pbVar68 + 4);
    if (iVar20 == 0) {
      if ((int)puVar4[0x2b] < 1) {
        if (pbVar28 == (byte *)0x0) {
          uVar58 = 0;
        }
        else {
          uVar58 = 0xffffffff;
          pbVar50 = pbVar28;
          do {
            bVar15 = *pbVar50;
            uVar58 = uVar58 + 1;
            pbVar50 = pbVar50 + 1;
          } while (bVar15 != 0);
          uVar58 = uVar58 & 0x3fffffff;
        }
        uVar36 = FUN_00fdb61c(puVar4,0,puVar4[0xc3] + puVar4[0xc4]);
        if (uVar36 != 0) goto code_r0x00fe3a38;
        puVar29 = (undefined8 *)FUN_00fbc850(puVar4,uVar58 + 0x21);
        if (puVar29 == (undefined8 *)0x0) {
          uVar73 = 0;
        }
        else {
          *puVar29 = puVar29 + 4;
          memcpy(puVar29 + 4,pbVar28,(ulong)(uVar58 + 1));
          if (*(char *)((long)puVar4 + 0x4f) == '\0') {
            puVar4[0xc3] = puVar4[0xc3] + 1;
          }
          else {
            *(undefined1 *)((long)puVar4 + 0x4f) = 0;
            *(undefined1 *)((long)puVar4 + 0x56) = 1;
          }
          uVar73 = 0;
          puVar29[3] = *(undefined8 *)(puVar4 + 0xc0);
          *(undefined8 **)(puVar4 + 0xc0) = puVar29;
          lVar40 = *(long *)puVar31;
          puVar29[2] = *(undefined8 *)(puVar4 + 200);
          puVar29[1] = lVar40;
        }
        break;
      }
      pcVar34 = "cannot open savepoint - SQL statements in progress";
      goto code_r0x00fe3b64;
    }
    puVar29 = *(undefined8 **)(puVar4 + 0xc0);
    if (puVar29 != (undefined8 *)0x0) {
      uVar58 = 0;
      do {
        pbVar50 = (byte *)*puVar29;
        iVar16 = -(uint)(pbVar28 != (byte *)0x0);
        if (pbVar50 == (byte *)0x0) {
code_r0x00fddd30:
          if (iVar16 == 0) goto code_r0x00fe16a8;
        }
        else if (pbVar28 != (byte *)0x0) {
          uVar73 = (ulong)*pbVar50;
          pbVar51 = pbVar28;
          if (*pbVar50 != 0) {
            do {
              pbVar50 = pbVar50 + 1;
              if ((&DAT_002fed8a)[uVar73] != (&DAT_002fed8a)[*pbVar51]) break;
              uVar73 = (ulong)*pbVar50;
              pbVar51 = pbVar51 + 1;
            } while (*pbVar50 != 0);
          }
          iVar16 = (uint)(byte)(&DAT_002fed8a)[uVar73] - (uint)(byte)(&DAT_002fed8a)[*pbVar51];
          goto code_r0x00fddd30;
        }
        puVar29 = (undefined8 *)puVar29[3];
        uVar58 = uVar58 + 1;
        if (puVar29 == (undefined8 *)0x0) break;
      } while( true );
    }
    FUN_00fdb174(plVar2,puVar4,"no such savepoint: %s",pbVar28);
    uVar73 = 1;
    goto code_r0x00fe368c;
  case 3:
    uVar58 = *(uint *)(pbVar68 + 4);
    iVar20 = *(int *)(pbVar68 + 8);
    if (((uVar58 == 0) || (*(char *)((long)puVar4 + 0x4f) != '\0')) || (iVar20 != 0)) {
      if (uVar58 == *(byte *)((long)puVar4 + 0x4f)) {
        pcVar44 = "cannot rollback - no transaction is active";
        if (iVar20 == 0) {
          pcVar44 = "cannot commit - no transaction is active";
        }
        pcVar34 = "cannot start a transaction within a transaction";
        if (uVar58 != 0) {
          pcVar34 = pcVar44;
        }
        puVar31 = puVar4;
        goto code_r0x00fe3a10;
      }
      if (iVar20 == 0) goto code_r0x00fe3afc;
      FUN_00fd91ac(puVar4,0x204);
      *(undefined1 *)((long)puVar4 + 0x4f) = 1;
code_r0x00fe3b98:
      FUN_00fd93ac(puVar4);
code_r0x00fe3ba0:
      uVar38 = 0x65;
      if (*(int *)((long)param_1 + 0x84) != 0) {
        uVar38 = 1;
      }
      goto code_r0x00fdd170;
    }
    if ((int)puVar4[0x2b] < 1) {
code_r0x00fe3afc:
      uVar38 = 1;
      iVar20 = FUN_00fd93f8(param_1,1);
      if (iVar20 == 0) {
        *(char *)((long)puVar4 + 0x4f) = (char)uVar58;
        iVar20 = FUN_00fd8860(param_1);
        if (iVar20 != 5) goto code_r0x00fe3b98;
        *(int *)(param_1 + 0x10) = (int)((ulong)((long)pbVar68 - (long)pbVar70) >> 3) * -0x55555555;
        *(char *)((long)puVar4 + 0x4f) = '\x01' - (char)uVar58;
        goto code_r0x00fe3978;
      }
      goto code_r0x00fdd170;
    }
    FUN_00fdb174(plVar2,puVar4,"cannot commit transaction - SQL statements in progress");
    uVar73 = 5;
    pbVar68 = pbVar68 + 0x18;
    goto LAB_00fdd0ec;
  case 4:
    if ((*(int *)(pbVar68 + 8) == 0) || ((*(byte *)((long)puVar4 + 0x2f) >> 1 & 1) == 0)) {
      lVar40 = *(long *)(*(long *)(puVar4 + 8) + (long)*(int *)(pbVar68 + 4) * 0x20 + 8);
      if (lVar40 == 0) {
        iVar20 = 0;
        uVar73 = 0;
        uStack_190 = (uint *)((ulong)uStack_190._4_4_ << 0x20);
      }
      else {
        uVar36 = FUN_00fb4e40(lVar40);
        if (uVar36 != 0) {
          if (uVar36 != 5) goto code_r0x00fe3a38;
          *(int *)(param_1 + 0x10) =
               (int)((ulong)((long)pbVar68 - (long)pbVar70) >> 3) * -0x55555555;
          goto code_r0x00fe3978;
        }
        if (((*(int *)(pbVar68 + 8) == 0) || ((*(ushort *)((long)param_1 + 0x8c) >> 5 & 1) == 0)) ||
           ((*(char *)((long)puVar4 + 0x4f) != '\0' && ((int)puVar4[0x2a] < 2)))) {
          uVar73 = 0;
        }
        else {
          iVar20 = *(int *)((long)param_1 + 0x9c);
          if (iVar20 == 0) {
            iVar20 = puVar4[0xc3] + puVar4[0xc4] + 1;
            puVar4[0xc4] = puVar4[0xc4] + 1;
            *(int *)((long)param_1 + 0x9c) = iVar20;
          }
          uVar73 = FUN_00fdb61c(puVar4,0,iVar20 + -1);
          if ((int)uVar73 == 0) {
            uVar73 = func_0x00fe4884(lVar40,*(undefined4 *)((long)param_1 + 0x9c));
          }
          uVar73 = uVar73 & 0xffffffff;
          lVar59 = *(long *)puVar31;
          param_1[0x1b] = *(long *)(puVar4 + 200);
          param_1[0x1a] = lVar59;
        }
        FUN_00fb56bc(lVar40,1,&uStack_190);
        iVar20 = *(int *)(*(long *)(*(long *)(puVar4 + 8) + (long)*(int *)(pbVar68 + 4) * 0x20 +
                                   0x18) + 4);
      }
      if (pbVar68[3] != 0) {
        uVar58 = (uint)uStack_190;
        if (((uint)uStack_190 != *(uint *)(pbVar68 + 0xc)) || (iVar20 != *(int *)(pbVar68 + 0x10)))
        {
          FUN_00faf0e0(puVar4,*plVar2);
          lVar40 = FUN_00fb9830(puVar4,"database schema has changed");
          *plVar2 = lVar40;
          if (**(uint **)(*(long *)(puVar4 + 8) + (long)*(int *)(pbVar68 + 4) * 0x20 + 0x18) !=
              uVar58) {
            func_0x00fe4908(puVar4);
          }
          uVar42 = *(ushort *)((long)param_1 + 0x8c);
          uVar73 = 0x11;
          goto code_r0x00fe117c;
        }
      }
      break;
    }
    uVar36 = 8;
    goto code_r0x00fe3a38;
  case 5:
    iStack_198 = 0;
    puVar29 = *(undefined8 **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    uVar73 = func_0x00fe67ec(puVar4,puVar29,&iStack_198);
    goto code_r0x00fdde64;
  case 6:
  case 7:
    if (*(long *)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8) == 0) goto LAB_00fdd250;
  case 8:
  case 9:
    puVar29 = *(undefined8 **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    iStack_198 = *(int *)(pbVar68 + 0xc);
    uVar73 = (**(code **)(pbVar68 + 0x10))(*puVar29,&iStack_198);
code_r0x00fdde64:
    uVar73 = uVar73 & 0xffffffff;
    *(undefined4 *)(puVar29 + 10) = 0;
    if (iStack_198 == 0) {
      *(undefined1 *)((long)puVar29 + 0x25) = 0;
      *(int *)((long)param_1 + (ulong)pbVar68[3] * 4 + 0xa0) =
           *(int *)((long)param_1 + (ulong)pbVar68[3] * 4 + 0xa0) + 1;
code_r0x00fe1a9c:
      pbVar68 = pbVar70 + (long)*(int *)(pbVar68 + 8) * 0x18 + -0x18;
code_r0x00fe1aac:
      uVar58 = puVar4[0x52];
    }
    else {
      *(undefined1 *)((long)puVar29 + 0x25) = 1;
      uVar58 = puVar4[0x52];
    }
joined_r0x00fe2a48:
    if (uVar58 != 0) goto code_r0x00fdd0c4;
code_r0x00fe1ab4:
    if ((*(code **)(puVar4 + 100) != (code *)0x0) && (local_218 <= uVar71)) {
      local_218 = puVar4[0x68];
      iVar20 = (**(code **)(puVar4 + 100))(*(undefined8 *)(puVar4 + 0x66));
      if (iVar20 != 0) goto code_r0x00fdd0e8;
      uVar58 = 0;
      if (local_218 != 0) {
        uVar58 = uVar71 / local_218;
      }
      local_218 = local_218 + uVar58 * local_218;
    }
    break;
  case 10:
    bVar15 = pbVar68[3];
    uVar73 = (ulong)bVar15;
    lVar40 = param_1[3];
    if (bVar15 != 0) {
      puVar29 = local_1d0 + (long)*(int *)(pbVar68 + 8) * 7;
      if (bVar15 < 4) {
        uVar53 = 0;
        puVar25 = puVar29;
      }
      else {
        uVar53 = uVar73 & 0xfc;
        puVar30 = (undefined8 *)(lVar40 + 0x10);
        puVar25 = puVar29 + uVar53 * 7;
        uVar26 = uVar53;
        do {
          uVar26 = uVar26 - 4;
          puVar30[-1] = puVar29 + 7;
          puVar30[-2] = puVar29;
          puVar30[1] = puVar29 + 0x15;
          *puVar30 = puVar29 + 0xe;
          puVar30 = puVar30 + 4;
          puVar29 = puVar29 + 0x1c;
        } while (uVar26 != 0);
        if (uVar53 == uVar73) goto code_r0x00fe1404;
      }
      lVar59 = uVar73 - uVar53;
      puVar29 = (undefined8 *)(lVar40 + uVar53 * 8);
      do {
        *puVar29 = puVar25;
        puVar25 = puVar25 + 7;
        lVar59 = lVar59 + -1;
        puVar29 = puVar29 + 1;
      } while (lVar59 != 0);
    }
code_r0x00fe1404:
    uStack_1c0 = *(ulong *)(pbVar68 + 0x10);
    iStack_1a8 = (int)((ulong)((long)pbVar68 - (long)pbVar70) >> 3) * -0x55555555;
    puStack_1b8 = local_1d0 + (long)*(int *)(pbVar68 + 0xc) * 7;
    *(int *)((long)puStack_1b8 + 0xc) = *(int *)((long)puStack_1b8 + 0xc) + 1;
    puStack_1c8 = (uint *)&uStack_190;
    uStack_1a4 = 0;
    uStack_170 = uStack_170 & 0xffffffff00000000;
    cStack_1a0 = '\0';
    uStack_188 = (long *)CONCAT62(uVar13,1);
    plStack_1b0 = param_1;
    uStack_168 = puVar4;
    (**(code **)(uStack_1c0 + 0x20))(&puStack_1c8);
    if (uStack_1a4 == 0) {
      uVar73 = 0;
    }
    else {
      uVar27 = FUN_00fb7a1c(&uStack_190);
      FUN_00fdb174(plVar2,puVar4,&DAT_0027c3ec,uVar27);
      uVar73 = (ulong)uStack_1a4;
    }
    if ((cStack_1a0 != '\0') && (*(int *)(pbVar68 + -0x14) != 0)) {
      puVar29 = local_1d0 + (long)*(int *)(pbVar68 + -0x14) * 7;
      if ((*(ushort *)(puVar29 + 1) & 0x2460) == 0) {
        *puVar29 = 1;
        *(ushort *)(puVar29 + 1) = 4;
      }
      else {
        FUN_00fdcfdc(puVar29,1);
      }
    }
    goto code_r0x00fe1cbc;
  case 0xb:
    uStack_188 = (long *)CONCAT44(uStack_188._4_4_,0xffffffff);
    uStack_190 = (uint *)0xffffffff00000000;
    uVar58 = FUN_00fc3d70(puVar4,*(undefined4 *)(pbVar68 + 4),*(undefined4 *)(pbVar68 + 8),
                          (ulong)&uStack_190 | 4,&uStack_188);
    if (uVar58 == 5) {
      uVar73 = 0;
      uStack_190 = (uint *)CONCAT44(uStack_190._4_4_,1);
      uVar58 = 1;
    }
    else {
      uVar73 = (ulong)uVar58;
      uVar58 = (uint)uStack_190;
    }
    plVar64 = local_1d0 + (long)*(int *)(pbVar68 + 0xc) * 7;
    if ((*(ushort *)(plVar64 + 1) & 0x2460) == 0) {
      *plVar64 = (long)(int)uVar58;
      *(ushort *)(plVar64 + 1) = 4;
    }
    else {
      FUN_00fdcfdc(plVar64);
    }
    if ((*(ushort *)(plVar64 + 8) & 0x2460) == 0) {
      plVar64[7] = (long)(int)uStack_190._4_4_;
      *(undefined2 *)(plVar64 + 8) = 4;
    }
    else {
      FUN_00fdcfdc(plVar64 + 7);
    }
    if ((*(ushort *)(plVar64 + 0xf) & 0x2460) == 0) {
      plVar64[0xe] = (long)(int)uStack_188;
      *(undefined2 *)(plVar64 + 0xf) = 4;
    }
    else {
      FUN_00fdcfdc();
    }
    break;
  case 0xc:
    lVar59 = (long)*(int *)(pbVar68 + 8);
    lVar40 = *plVar55;
    lVar56 = lVar40 + lVar59 * 0x38;
    puVar72 = (ushort *)(lVar56 + 8);
    if ((*puVar72 & 0x2460) != 0) {
      FUN_00fdb73c(lVar56);
    }
    *puVar72 = 4;
    lVar46 = *(long *)(*(long *)(puVar4 + 8) + (long)*(int *)(pbVar68 + 4) * 0x20 + 8);
    lVar61 = **(long **)(lVar46 + 8);
    bVar15 = *(byte *)(lVar61 + 9);
    uVar36 = (uint)bVar15;
    uVar58 = (uint)bVar15;
    if (*(uint *)(pbVar68 + 0xc) != 0xffffffff) {
      uVar58 = *(uint *)(pbVar68 + 0xc);
    }
    if ((2 < *(byte *)(lVar61 + 0x14)) ||
       ((**(long **)(lVar61 + 0x50) != 0 && (0 < *(long *)(lVar61 + 0x60))))) {
      uVar58 = (uint)bVar15;
    }
    if (*(char *)(lVar61 + 0x13) == '\0') {
      if (uVar58 != 5) goto code_r0x00fe0c2c;
      puVar24 = *(undefined4 **)(lVar61 + 0xd0);
      if (puVar24 != (undefined4 *)0x0) goto code_r0x00fe0c04;
code_r0x00fe0c34:
      uVar58 = (uint)bVar15;
code_r0x00fe1280:
      uVar73 = 0;
      uVar36 = uVar58;
    }
    else {
      if (uVar58 == 5) {
        puVar24 = &DAT_002bc31a;
code_r0x00fe0c04:
        lVar81 = 0;
        do {
          pcVar34 = (char *)((long)puVar24 + lVar81);
          lVar81 = lVar81 + 1;
        } while (*pcVar34 != '\0');
        if ((((int)lVar81 - 1U & 0x3fffffff) == 0) ||
           ((*(char *)(lVar61 + 8) == '\0' &&
            ((*(int *)**(undefined8 **)(lVar61 + 0x48) < 2 ||
             (*(long *)((int *)**(undefined8 **)(lVar61 + 0x48) + 0x1a) == 0))))))
        goto code_r0x00fe0c34;
        uVar58 = 5;
      }
code_r0x00fe0c2c:
      uVar63 = (uint)bVar15;
      if (uVar58 == uVar63) goto code_r0x00fe0c34;
      if ((uVar63 != 5) && (uVar58 != 5)) goto code_r0x00fe1280;
      if ((*(char *)((long)puVar4 + 0x4f) == '\0') || (1 < (int)puVar4[0x2a])) {
        pcVar34 = "into";
        if (uVar58 != 5) {
          pcVar34 = "out of";
        }
        FUN_00fdb174(plVar2,puVar4,"cannot change %s wal mode from within a transaction",pcVar34);
        uVar73 = 1;
        goto code_r0x00fe368c;
      }
      if (uVar63 == 5) {
        uVar19 = func_0x00fe8280(lVar61);
        uVar63 = uVar58;
        if (uVar19 == 0) goto code_r0x00fe2da8;
        uVar36 = 5;
        uVar73 = (ulong)uVar19;
      }
      else {
        if (uVar63 == 4) {
          uVar63 = 2;
code_r0x00fe2da8:
          func_0x00fe842c(lVar61,uVar63);
        }
        uVar38 = 1;
        if (uVar58 == 5) {
          uVar38 = 2;
        }
        uVar26 = FUN_00fb6214(lVar46,uVar38);
        uVar73 = uVar26 & 0xffffffff;
        if ((int)uVar26 == 0) goto code_r0x00fe1280;
      }
    }
    uVar58 = func_0x00fe842c(lVar61,uVar36);
    *puVar72 = 0xa02;
    if (uVar58 == 6) {
      uVar36 = 0;
      *(undefined8 *)(lVar40 + lVar59 * 0x38 + 0x10) = 0;
    }
    else {
      uVar36 = 0xffffffff;
      pcVar34 = (&PTR_s_delete_013f0b60)[uVar58];
      *(char **)(lVar40 + lVar59 * 0x38 + 0x10) = pcVar34;
      do {
        cVar41 = *pcVar34;
        uVar36 = uVar36 + 1;
        pcVar34 = pcVar34 + 1;
      } while (cVar41 != '\0');
      uVar36 = uVar36 & 0x3fffffff;
    }
    lVar40 = lVar40 + lVar59 * 0x38;
    *(uint *)(lVar40 + 0xc) = uVar36;
    *(undefined1 *)(lVar40 + 10) = 1;
    if (cVar5 != '\x01') {
      FUN_00fdc780(lVar56);
    }
    break;
  case 0xd:
    uVar73 = func_0x00fe85ec(plVar2,puVar4);
    uVar73 = uVar73 & 0xffffffff;
    break;
  case 0xe:
    lVar56 = *(long *)(param_1[0xc] + (long)*(int *)(pbVar68 + 4) * 8);
    lVar59 = (long)*(int *)(pbVar68 + 0xc);
    lVar40 = param_1[3];
    puVar29 = *(undefined8 **)(lVar56 + 0x30);
    plVar64 = (long *)*puVar29;
    uVar38 = *(undefined4 *)(local_1d0 + lVar59 * 7);
    puVar48 = local_1d0 + lVar59 * 7 + 7;
    uVar73 = *puVar48;
    lVar61 = *plVar64;
    if (0 < (int)uVar73) {
      if ((uVar73 & 0xffffffff) < 4) {
        uVar53 = 0;
      }
      else {
        uVar53 = uVar73 & 0xfffffffc;
        lVar81 = 1;
        lVar46 = 0;
        puVar30 = (undefined8 *)(lVar40 + 0x10);
        uVar26 = uVar53;
        do {
          uVar26 = uVar26 - 4;
          lVar9 = lVar46 * 7;
          lVar10 = lVar81 * 7;
          lVar11 = lVar46 * 7;
          lVar12 = lVar81 * 7;
          lVar46 = lVar46 + 4;
          lVar81 = lVar81 + 4;
          puVar30[-1] = puVar48 + lVar10 + 7;
          puVar30[-2] = puVar48 + lVar9 + 7;
          puVar30[1] = puVar48 + lVar12 + 0x15;
          *puVar30 = puVar48 + lVar11 + 0x15;
          puVar30 = puVar30 + 4;
        } while (uVar26 != 0);
        if ((uVar73 & 3) == 0) goto code_r0x00fe1574;
      }
      lVar46 = (uVar73 & 0xffffffff) - uVar53;
      puVar30 = local_1d0 + (uVar53 + lVar59) * 7 + 0xe;
      puVar25 = (undefined8 *)(lVar40 + uVar53 * 8);
      do {
        *puVar25 = puVar30;
        lVar46 = lVar46 + -1;
        puVar30 = puVar30 + 7;
        puVar25 = puVar25 + 1;
      } while (lVar46 != 0);
    }
code_r0x00fe1574:
    uVar26 = (**(code **)(lVar61 + 0x40))(puVar29,uVar38,*(undefined8 *)(pbVar68 + 0x10));
    uVar73 = uVar26 & 0xffffffff;
    FUN_00fdb384(param_1,plVar64);
    if ((int)uVar26 == 0) {
      uVar36 = (**(code **)(lVar61 + 0x50))(puVar29);
      *(undefined1 *)(lVar56 + 0x25) = 0;
      goto joined_r0x00fddc74;
    }
    *(undefined1 *)(lVar56 + 0x25) = 0;
code_r0x00fe38d0:
    pbVar68 = pbVar68 + 0x18;
    goto LAB_00fdd0ec;
  case 0xf:
    plVar64 = *(long **)(*(long *)(pbVar68 + 0x10) + 0x10);
    if ((plVar64 == (long *)0x0) || (lVar40 = *plVar64, lVar40 == 0)) {
      uVar73 = 6;
    }
    else {
      pcVar43 = *(code **)(lVar40 + 0x68);
      if (pcVar43 == (code *)0x0) goto code_r0x00fe0370;
      uVar58 = *(uint *)(pbVar68 + 8);
      uVar73 = (ulong)uVar58;
      uVar52 = *(undefined1 *)((long)puVar4 + 0x55);
      lVar59 = param_1[3];
      if (0 < (int)uVar58) {
        puVar29 = local_1d0 + (long)*(int *)(pbVar68 + 0xc) * 7;
        if (uVar58 < 4) {
          uVar53 = 0;
          puVar25 = puVar29;
code_r0x00fe2e1c:
          lVar56 = uVar73 - uVar53;
          puVar29 = (undefined8 *)(lVar59 + uVar53 * 8);
          do {
            *puVar29 = puVar25;
            puVar25 = puVar25 + 7;
            lVar56 = lVar56 + -1;
            puVar29 = puVar29 + 1;
          } while (lVar56 != 0);
        }
        else {
          uVar53 = uVar73 & 0xfffffffc;
          puVar30 = (undefined8 *)(lVar59 + 0x10);
          puVar25 = puVar29 + uVar53 * 7;
          uVar26 = uVar53;
          do {
            uVar26 = uVar26 - 4;
            puVar30[-1] = puVar29 + 7;
            puVar30[-2] = puVar29;
            puVar30[1] = puVar29 + 0x15;
            *puVar30 = puVar29 + 0xe;
            puVar30 = puVar30 + 4;
            puVar29 = puVar29 + 0x1c;
          } while (uVar26 != 0);
          if (uVar53 != uVar73) goto code_r0x00fe2e1c;
        }
        pcVar43 = *(code **)(lVar40 + 0x68);
      }
      *(byte *)((long)puVar4 + 0x55) = pbVar68[3];
      uVar26 = (*pcVar43)(plVar64,uVar73,lVar59,&uStack_190);
      uVar73 = uVar26 & 0xffffffff;
      *(undefined1 *)((long)puVar4 + 0x55) = uVar52;
      FUN_00fdb384(param_1,plVar64);
      if ((uint)uVar26 == 0) {
        if (*(int *)(pbVar68 + 4) != 0) {
          local_1d8 = uStack_190;
          *(uint **)(puVar4 + 0xc) = uStack_190;
        }
      }
      else if ((((uint)uVar26 & 0xff) == 0x13) &&
              (*(char *)(*(long *)(pbVar68 + 0x10) + 0x1c) != '\0')) {
        bVar15 = pbVar68[3];
        if (bVar15 == 4) goto LAB_00fdd250;
        if (bVar15 == 5) {
          bVar15 = 2;
        }
        *(byte *)((long)param_1 + 0x8a) = bVar15;
        break;
      }
code_r0x00fdf200:
      *(int *)(param_1 + 0x12) = (int)param_1[0x12] + 1;
    }
    break;
  case 0x10:
    goto code_r0x00fe1a9c;
  case 0x11:
    plVar64 = local_1d0 + (long)*(int *)(pbVar68 + 4) * 7;
    lVar40 = (long)((int)((ulong)((long)pbVar68 - (long)pbVar70) >> 3) * -0x55555555);
    *(undefined2 *)(plVar64 + 1) = 4;
code_r0x00fdfcd4:
    uVar73 = 0;
    *plVar64 = lVar40;
    goto code_r0x00fe28e8;
  case 0x12:
    plVar64 = local_1d0 + (long)*(int *)(pbVar68 + 4) * 7;
    pbVar68 = pbVar70 + *plVar64 * 0x18;
    uVar42 = 0x80;
    goto code_r0x00fe02e8;
  case 0x13:
    iVar20 = *(int *)(pbVar68 + 4);
    plVar64 = local_1d0 + (long)*(int *)(pbVar68 + 8) * 7;
    puVar72 = (ushort *)(plVar64 + 1);
    if ((*puVar72 & 0x2460) == 0) {
      *puVar72 = 1;
    }
    else {
      FUN_00fdb73c(plVar64);
    }
    if ((*(ushort *)(local_1d0 + (long)iVar20 * 7 + 1) & 1) == 0) {
      *puVar72 = 4;
      lVar40 = func_0x00fb7cb8(local_1d0 + (long)iVar20 * 7);
      puVar39 = (uint *)(ulong)(lVar40 == 0);
      goto code_r0x00fe1038;
    }
    goto LAB_00fdd250;
  case 0x14:
    iVar20 = *(int *)(pbVar68 + 4);
    local_1d0[(long)iVar20 * 7] = (long)*(int *)(pbVar68 + 0xc) + -1;
    *(undefined2 *)(local_1d0 + (long)iVar20 * 7 + 1) = 4;
    uVar58 = *(uint *)(pbVar68 + 8);
    goto code_r0x00fe01c4;
  case 0x15:
    pbVar28 = pbVar68 + 4;
    uVar73 = 0;
    pbVar68 = pbVar70 + (long)*(int *)(pbVar70 + local_1d0[(long)*(int *)pbVar28 * 7] * 0x18 + 8) *
                        0x18 + -0x18;
    *(undefined2 *)(local_1d0 + (long)*(int *)pbVar28 * 7 + 1) = 0x80;
    break;
  case 0x16:
    uVar73 = 0;
    plVar64 = local_1d0 + (long)*(int *)(pbVar68 + 4) * 7;
    uVar26 = (long)pbVar68 - (long)pbVar70;
    *(undefined2 *)(plVar64 + 1) = 4;
    pbVar68 = pbVar70 + (long)(int)*plVar64 * 0x18;
    *plVar64 = (long)((int)(uVar26 >> 3) * -0x55555555);
    break;
  case 0x17:
    if ((*(ushort *)(local_1d0 + (long)*(int *)(pbVar68 + 0xc) * 7 + 1) & 1) != 0)
    goto code_r0x00fde1ec;
    goto LAB_00fdd250;
  case 0x18:
code_r0x00fde1ec:
    if (*(int *)(pbVar68 + 4) == 0) {
      puVar29 = (undefined8 *)param_1[0x1e];
      if (puVar29 != (undefined8 *)0x0) {
        param_1[0x1e] = puVar29[1];
        *(int *)(param_1 + 0x20) = (int)param_1[0x20] + -1;
        uVar58 = *(uint *)(param_1 + 0x12);
        puVar4[0x18] = uVar58;
        puVar4[0x19] = puVar4[0x19] + uVar58;
        plVar64 = (long *)*puVar29;
        if (((long *)plVar64[0xc] != (long *)0x0) && (iVar20 = (int)plVar64[8], 0 < iVar20)) {
          lVar40 = 0;
          lVar59 = *(long *)plVar64[0xc];
          while( true ) {
            if (lVar59 != 0) {
              FUN_00fd9f40(plVar64);
              *(undefined8 *)(plVar64[0xc] + lVar40 * 8) = 0;
              iVar20 = (int)plVar64[8];
            }
            lVar40 = lVar40 + 1;
            if (iVar20 <= lVar40) break;
            lVar59 = *(long *)(plVar64[0xc] + lVar40 * 8);
          }
        }
        lVar40 = *plVar64;
        plVar64[0x23] = puVar29[5];
        *(undefined4 *)(plVar64 + 0x22) = *(undefined4 *)(puVar29 + 0xb);
        plVar64[1] = puVar29[2];
        plVar64[2] = puVar29[4];
        lVar59 = NEON_rev64(puVar29[10],4);
        plVar64[7] = lVar59;
        plVar64[0xc] = puVar29[6];
        *(undefined4 *)(plVar64 + 8) = *(undefined4 *)(puVar29 + 9);
        *(undefined8 *)(lVar40 + 0x30) = puVar29[8];
        *(undefined4 *)(plVar64 + 0x12) = *(undefined4 *)((long)puVar29 + 100);
        *(undefined4 *)(lVar40 + 0x60) = *(undefined4 *)(puVar29 + 0xd);
        iVar20 = *(int *)((long)puVar29 + 0x4c);
        local_1d8 = *(uint **)(puVar4 + 0xc);
        pbVar70 = (byte *)param_1[1];
        if (*(int *)(pbVar68 + 8) == 4) {
          iVar20 = *(int *)(pbVar70 + (long)iVar20 * 0x18 + 8) + -1;
        }
        uVar73 = 0;
        pbVar68 = pbVar70 + (long)iVar20 * 0x18;
        local_1d0 = (undefined8 *)*plVar55;
        break;
      }
      *(undefined4 *)((long)param_1 + 0x84) = 0;
      *(char *)((long)param_1 + 0x8a) = (char)*(undefined4 *)(pbVar68 + 8);
      *(int *)(param_1 + 0x10) = (int)((ulong)((long)pbVar68 - (long)pbVar70) >> 3) * -0x55555555;
    }
    else {
      *(int *)((long)param_1 + 0x84) = *(int *)(pbVar68 + 4);
      iVar20 = (int)((ulong)((long)pbVar68 - (long)pbVar70) >> 3) * -0x55555555;
      *(char *)((long)param_1 + 0x8a) = (char)*(undefined4 *)(pbVar68 + 8);
      *(int *)(param_1 + 0x10) = iVar20;
      if (pbVar68[3] == 0) {
        puVar33 = *(undefined **)(pbVar68 + 0x10);
        if (puVar33 == (undefined *)0x0) goto code_r0x00fe3934;
        pcVar34 = "%s";
code_r0x00fe393c:
        FUN_00fdb174(plVar2,puVar4,pcVar34,puVar33);
      }
      else {
        puVar33 = (&PTR_s_NOT_NULL_013f0b40)[pbVar68[3] - 1];
        if (*(long *)(pbVar68 + 0x10) == 0) {
code_r0x00fe3934:
          pcVar34 = "%s constraint failed";
          goto code_r0x00fe393c;
        }
        FUN_00fdb174(plVar2,puVar4,"%s constraint failed: %s",puVar33);
      }
      FUN_00fb2bac(*(undefined4 *)(pbVar68 + 4),"abort at %d in [%s]: %s",iVar20,param_1[0x1c],
                   param_1[9]);
    }
    iVar20 = FUN_00fd8860(param_1);
    if (iVar20 != 5) goto code_r0x00fe3ba0;
code_r0x00fe3978:
    uVar38 = 5;
    *(undefined4 *)((long)param_1 + 0x84) = 5;
    goto code_r0x00fdd170;
  case 0x19:
    plVar64 = (long *)(*plVar55 + (long)*(int *)(pbVar68 + 8) * 0x38);
    if ((*(ushort *)(plVar64 + 1) & 0x2460) != 0) {
      FUN_00fdb73c(plVar64);
    }
    *(ushort *)(plVar64 + 1) = 4;
    puVar39 = (uint *)(long)*(int *)(pbVar68 + 4);
    goto code_r0x00fe1038;
  case 0x1a:
    plVar64 = (long *)(*plVar55 + (long)*(int *)(pbVar68 + 8) * 0x38);
    if ((*(ushort *)(plVar64 + 1) & 0x2460) != 0) {
      FUN_00fdb73c(plVar64);
    }
    *(ushort *)(plVar64 + 1) = 4;
    puVar39 = (uint *)**(undefined8 **)(pbVar68 + 0x10);
    goto code_r0x00fe1038;
  case 0x1b:
code_r0x00fe0e48:
    lVar59 = (long)*(int *)(pbVar68 + 8);
    lVar40 = *plVar55;
    puVar72 = (ushort *)(lVar40 + lVar59 * 0x38 + 8);
    if ((*puVar72 & 0x2460) != 0) {
      FUN_00fdb73c(lVar40 + lVar59 * 0x38);
    }
    lVar40 = lVar40 + lVar59 * 0x38;
    *puVar72 = 0xa02;
    *(undefined8 *)(lVar40 + 0x10) = *(undefined8 *)(pbVar68 + 0x10);
    *(undefined4 *)(lVar40 + 0xc) = *(undefined4 *)(pbVar68 + 4);
    *(char *)(lVar40 + 10) = cVar5;
    if ((pbVar68[3] != 0) && (local_1d0[(long)*(int *)(pbVar68 + 0xc) * 7] != 0)) {
      *puVar72 = 0xa10;
    }
    break;
  case 0x1c:
    iVar20 = *(int *)(pbVar68 + 8);
    lVar40 = *plVar55;
    puVar72 = (ushort *)(lVar40 + (long)iVar20 * 0x38 + 8);
    if ((*puVar72 & 0x2460) == 0) {
      iVar16 = iVar20;
    }
    else {
      FUN_00fdb73c();
      iVar16 = *(int *)(pbVar68 + 8);
    }
    iVar18 = *(int *)(pbVar68 + 0xc);
    uVar42 = 0x101;
    if (*(int *)(pbVar68 + 4) == 0) {
      uVar42 = 1;
    }
    *puVar72 = uVar42;
    lVar59 = uStack_68;
    if (iVar18 - iVar16 < 1) goto code_r0x00fe2910;
    iVar16 = (iVar18 - iVar16) + 1;
    lVar40 = lVar40 + (long)iVar20 * 0x38;
    do {
      if ((*(ushort *)(lVar40 + 0x40) & 0x2460) != 0) {
        FUN_00fdb73c(lVar40 + 0x38);
      }
      *(ushort *)(lVar40 + 0x40) = uVar42;
      iVar16 = iVar16 + -1;
      lVar40 = lVar40 + 0x38;
    } while (1 < iVar16);
    goto LAB_00fdd250;
  case 0x1d:
    plVar64 = local_1d0 + (long)*(int *)(pbVar68 + 4) * 7;
    uVar42 = *(ushort *)(plVar64 + 1) & 0xff7f;
code_r0x00fe02e4:
    uVar42 = uVar42 | 1;
code_r0x00fe02e8:
    uVar73 = 0;
    *(ushort *)(plVar64 + 1) = uVar42;
    break;
  case 0x1e:
    iVar20 = *(int *)(pbVar68 + 8);
    lVar40 = *plVar55;
    lVar59 = lVar40 + (long)iVar20 * 0x38;
    if ((*(ushort *)(lVar59 + 8) & 0x2460) != 0) {
      FUN_00fdb73c(lVar59);
    }
    *(ushort *)(lVar59 + 8) = 4;
    FUN_00fb8048(lVar59,*(undefined8 *)(pbVar68 + 0x10),*(undefined4 *)(pbVar68 + 4),0,0);
    uVar73 = 0;
    puVar29 = (undefined8 *)(lVar40 + (long)iVar20 * 0x38);
    cVar41 = cVar5;
code_r0x00fe03f8:
    *(char *)((long)puVar29 + 10) = cVar41;
    break;
  case 0x1f:
    lVar40 = param_1[0xd];
    lVar59 = (long)*(int *)(pbVar68 + 4) + -1;
    piVar60 = (int *)(lVar40 + lVar59 * 0x38);
    if ((*(ushort *)(piVar60 + 2) & 0x12) != 0) {
      iVar20 = *(int *)(lVar40 + lVar59 * 0x38 + 0xc);
      if ((*(ushort *)(piVar60 + 2) >> 0xe & 1) != 0) {
        iVar20 = *piVar60 + iVar20;
      }
      if (*(int *)(*(long *)(lVar40 + lVar59 * 0x38 + 0x28) + 0x68) < iVar20) goto code_r0x00fe39a4;
    }
    lVar40 = *plVar55 + (long)*(int *)(pbVar68 + 8) * 0x38;
    if ((*(ushort *)(lVar40 + 8) & 0x2460) != 0) {
      FUN_00fdb73c(lVar40);
    }
    *(ushort *)(lVar40 + 8) = 4;
    func_0x00fe3ce8(lVar40,piVar60,0x800);
code_r0x00fdfc50:
    uVar73 = 0;
    break;
  case 0x20:
    iVar20 = *(int *)(pbVar68 + 0xc);
    lVar40 = (long)*(int *)(pbVar68 + 8) * 0x38;
    lVar56 = (long)*(int *)(pbVar68 + 4) * 0x38;
    do {
      lVar59 = (long)local_1d0 + lVar40;
      if (((*(ushort *)(lVar59 + 8) & 0x2460) != 0) || (*(int *)(lVar59 + 0x20) != 0)) {
        FUN_00fdb6ec(lVar59);
      }
      puVar29 = (undefined8 *)((long)local_1d0 + lVar56);
      puVar30 = (undefined8 *)((long)local_1d0 + lVar40);
      uVar83 = puVar29[3];
      uVar82 = puVar29[2];
      uVar32 = puVar29[5];
      uVar27 = puVar29[4];
      uVar85 = puVar29[1];
      uVar84 = *puVar29;
      puVar30[6] = puVar29[6];
      puVar30[3] = uVar83;
      puVar30[2] = uVar82;
      puVar30[5] = uVar32;
      puVar30[4] = uVar27;
      puVar30[1] = uVar85;
      *puVar30 = uVar84;
      *(undefined2 *)(puVar29 + 1) = 1;
      *(undefined4 *)(puVar29 + 4) = 0;
      if (((*(ushort *)(lVar59 + 8) >> 0xc & 1) != 0) &&
         (iVar16 = FUN_00fdc578(lVar59), iVar16 != 0)) goto LAB_00fdd07c;
      iVar20 = iVar20 + -1;
      lVar40 = lVar40 + 0x38;
      lVar56 = lVar56 + 0x38;
      lVar59 = uStack_68;
    } while (iVar20 != 0);
    goto code_r0x00fe2910;
  case 0x21:
    iVar20 = *(int *)(pbVar68 + 0xc);
    puVar29 = local_1d0 + (long)*(int *)(pbVar68 + 8) * 7;
    puVar72 = (ushort *)(local_1d0 + (long)*(int *)(pbVar68 + 4) * 7 + 1);
    while( true ) {
      if ((*(ushort *)(puVar29 + 1) & 0x2460) != 0) {
        FUN_00fdb73c(puVar29);
      }
      uVar32 = *(undefined8 *)puVar72;
      uVar27 = *(undefined8 *)(puVar72 + -4);
      puVar29[2] = *(undefined8 *)(puVar72 + 4);
      puVar29[1] = uVar32;
      *puVar29 = uVar27;
      uVar58 = (uint)*(ushort *)(puVar29 + 1);
      if ((*puVar72 >> 0xb & 1) == 0) {
        uVar58 = *(ushort *)(puVar29 + 1) & 0xffffe3ff | 0x1000;
        *(short *)(puVar29 + 1) = (short)uVar58;
      }
      if (((uVar58 >> 0xc & 1) != 0) && (iVar16 = FUN_00fdc578(puVar29), iVar16 != 0))
      goto LAB_00fdd07c;
      if (iVar20 == 0) break;
      iVar20 = iVar20 + -1;
      puVar29 = puVar29 + 7;
      puVar72 = puVar72 + 0x1c;
    }
    goto LAB_00fdd250;
  case 0x22:
    puVar30 = local_1d0 + (long)*(int *)(pbVar68 + 4) * 7;
    puVar29 = local_1d0 + (long)*(int *)(pbVar68 + 8) * 7;
    goto code_r0x00fdfb40;
  case 0x23:
    if (((*(code **)(puVar4 + 100) != (code *)0x0) && (local_218 <= uVar71)) &&
       (iVar20 = (**(code **)(puVar4 + 100))(*(undefined8 *)(puVar4 + 0x66)), iVar20 != 0))
    goto code_r0x00fdd0e8;
    if (param_1[0x19] < 1) {
      uVar73 = FUN_00fd9c7c(param_1,1);
      if ((int)uVar73 != 0) goto code_r0x00fe3b84;
      *(uint *)((long)param_1 + 0x7c) = *(int *)((long)param_1 + 0x7c) + 2U | 1;
      local_1d0 = local_1d0 + (long)*(int *)(pbVar68 + 4) * 7;
      param_1[5] = (long)local_1d0;
      if (*(int *)(pbVar68 + 8) < 1) goto code_r0x00fe3c58;
      lVar40 = 0;
      goto code_r0x00fe3c28;
    }
    pcVar34 = "FOREIGN KEY constraint failed";
    *(undefined4 *)((long)param_1 + 0x84) = 0x313;
    *(undefined1 *)((long)param_1 + 0x8a) = 2;
    puVar31 = (uint *)*param_1;
code_r0x00fe3a10:
    FUN_00fdb174(plVar2,puVar31,pcVar34);
code_r0x00fe3a14:
    uVar73 = 1;
    pbVar68 = pbVar68 + 0x18;
    goto LAB_00fdd0ec;
  case 0x24:
    if (*(int *)(pbVar68 + 4) == 0) goto LAB_00fdd250;
    puVar29 = local_1d0 + (long)*(int *)(pbVar68 + 4) * 7;
    if ((*(ushort *)(puVar29 + 1) & 0x2460) == 0) {
      uVar73 = 0;
      *puVar29 = 0;
      *(ushort *)(puVar29 + 1) = 4;
    }
    else {
      FUN_00fdcfdc(puVar29,0);
      uVar73 = 0;
    }
    break;
  case 0x25:
    plVar64 = local_1d0 + (long)*(int *)(pbVar68 + 4) * 7;
    func_0x00fe3f00(plVar64);
    puVar39 = (uint *)(*plVar64 + (long)*(int *)(pbVar68 + 8));
    goto code_r0x00fe1038;
  case 0x26:
    puVar72 = (ushort *)(local_1d0 + (long)*(int *)(pbVar68 + 4) * 7 + 1);
    uVar42 = *puVar72;
    if ((uVar42 >> 2 & 1) == 0) {
      FUN_00fe3fb4(local_1d0 + (long)*(int *)(pbVar68 + 4) * 7,0x43,cVar5);
      uVar42 = *puVar72;
      if ((uVar42 >> 2 & 1) == 0) {
        if (*(int *)(pbVar68 + 8) != 0) goto code_r0x00fe06ec;
        uVar36 = 0x14;
        goto code_r0x00fe3a38;
      }
    }
    uVar73 = 0;
    *puVar72 = uVar42 & 0xbe00 | 4;
    break;
  case 0x27:
    if ((*(ushort *)(local_1d0 + (long)*(int *)(pbVar68 + 4) * 7 + 1) >> 2 & 1) == 0)
    goto LAB_00fdd250;
    FUN_00fe4090(local_1d0 + (long)*(int *)(pbVar68 + 4) * 7);
    uVar73 = 0;
    break;
  case 0x28:
    puVar29 = local_1d0 + (long)*(int *)(pbVar68 + 4) * 7;
    if ((*(ushort *)(puVar29 + 1) >> 0xe & 1) == 0) {
      uVar73 = 0;
    }
    else {
      uVar73 = FUN_00fb798c(puVar29);
      uVar73 = uVar73 & 0xffffffff;
    }
    FUN_00fe4114(puVar29,*(undefined4 *)(pbVar68 + 8),cVar5);
    break;
  case 0x29:
    local_228 = *(long *)(pbVar68 + 0x10);
    uVar73 = 0;
    break;
  case 0x2a:
    uVar58 = *(uint *)(pbVar68 + 0xc);
    lVar40 = 0;
    if ((pbVar68[3] & 1) != 0) {
      lVar40 = local_228;
    }
    if (0 < (int)uVar58) {
      lVar59 = *(long *)(pbVar68 + 0x10);
      uVar73 = 0;
      iVar20 = *(int *)(pbVar68 + 4);
      iVar16 = *(int *)(pbVar68 + 8);
      do {
        if (lVar40 == 0) {
          iVar18 = (int)uVar73;
        }
        else {
          iVar18 = *(int *)(lVar40 + uVar73 * 4);
        }
        cVar41 = *(char *)(*(long *)(lVar59 + 0x18) + uVar73);
        iVar18 = FUN_00fe42e0(local_1d0 + (long)(iVar18 + iVar20) * 7,
                              local_1d0 + (long)(iVar18 + iVar16) * 7,
                              *(undefined8 *)(lVar59 + 0x20 + uVar73 * 8));
        if (iVar18 != 0) {
          local_22c = -iVar18;
          if (cVar41 == '\0') {
            local_22c = iVar18;
          }
          local_228 = 0;
          uVar73 = 0;
          goto code_r0x00fdd254;
        }
        uVar73 = uVar73 + 1;
      } while (uVar58 != uVar73);
      local_228 = 0;
      local_22c = 0;
      goto code_r0x00fe32f8;
    }
    local_228 = 0;
    uVar73 = 0;
    break;
  case 0x2b:
    if (local_22c < 0) {
      lVar40 = (long)*(int *)(pbVar68 + 4);
      uVar73 = 0;
    }
    else {
      if (local_22c == 0) {
        local_22c = 0;
        uVar73 = 0;
        goto code_r0x00fe28e8;
      }
      lVar40 = (long)*(int *)(pbVar68 + 0xc);
      uVar73 = 0;
    }
    goto code_r0x00fe28ec;
  case 0x2c:
    if (*(char *)(param_1[0x23] + (long)*(int *)(pbVar68 + 4)) != '\0') {
code_r0x00fe06ec:
      uVar73 = 0;
      goto code_r0x00fe28e8;
    }
    uVar73 = 0;
    *(undefined1 *)(param_1[0x23] + (long)*(int *)(pbVar68 + 4)) = 1;
    break;
  case 0x2d:
  case 0x2e:
    if ((*(ushort *)(local_1d0 + (long)*(int *)(pbVar68 + 4) * 7 + 1) & 1) == 0) {
      dVar79 = (double)func_0x00fb7bb4(local_1d0 + (long)*(int *)(pbVar68 + 4) * 7);
      uVar58 = (uint)(dVar79 != 0.0);
      if (*pbVar68 == 0x2e) {
        uVar58 = (uint)(dVar79 == 0.0);
      }
    }
    else {
      uVar58 = *(uint *)(pbVar68 + 0xc);
    }
    goto code_r0x00fe01c4;
  case 0x2f:
    iVar20 = *(int *)(pbVar68 + 8);
    lVar40 = (long)iVar20;
    lVar56 = (long)*(int *)(pbVar68 + 0xc);
    plVar64 = *(long **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    lVar59 = *plVar64;
    puVar39 = (uint *)plVar64[0xd];
    uVar36 = func_0x00fe43b0(plVar64);
    if (uVar36 != 0) goto code_r0x00fe3a38;
    iVar16 = *(int *)((long)param_1 + 0x7c);
    puVar29 = local_1d0 + lVar56 * 7;
    if ((int)plVar64[10] == iVar16) {
      uVar73 = (ulong)*(ushort *)((long)plVar64 + 0x22);
      if ((int)(uint)*(ushort *)((long)plVar64 + 0x22) <= iVar20) {
code_r0x00fde87c:
        uVar63 = (uint)uVar73;
        uVar58 = *(uint *)((long)plVar64 + 0x5c);
        uVar36 = *puVar39;
        if (uVar58 < uVar36) {
          if ((undefined8 *)plVar64[0xc] == (undefined8 *)0x0) {
            uStack_160 = 0;
            plStack_178 = (long *)0x0;
            uStack_180 = (undefined8 *)0x0;
            uStack_168 = (uint *)0x0;
            uStack_170 = 0;
            uStack_188 = (long *)0x0;
            uStack_190 = (uint *)0x0;
            uVar26 = FUN_00fe4458(lVar59,0,*puVar39,
                                  (*(byte *)((long)plVar64 + 0x27) >> 2 ^ 0xff) & 1,&uStack_190);
            uVar73 = uVar26 & 0xffffffff;
            if ((int)uVar26 != 0) break;
            uVar73 = (ulong)*(ushort *)((long)plVar64 + 0x22);
            uVar58 = *(uint *)((long)plVar64 + 0x5c);
            uVar36 = *puVar39;
            puVar30 = uStack_180;
          }
          else {
            puVar30 = (undefined8 *)plVar64[0xc];
          }
          uVar63 = puVar39[uVar73];
          pbVar28 = (byte *)((long)puVar30 + (ulong)uVar58);
          pbVar50 = (byte *)((long)puVar30 + (ulong)uVar36);
          uStack_68 = CONCAT44(uStack_68._4_4_,uVar63);
          while( true ) {
            bVar15 = *pbVar28;
            if ((char)bVar15 < '\0') {
              bVar15 = FUN_00fd6280(pbVar28,auStack_80);
              pbVar28 = pbVar28 + bVar15;
              uVar58 = (uint)auStack_80[0];
            }
            else {
              pbVar28 = pbVar28 + 1;
              auStack_80[0] = CONCAT44(auStack_80[0]._4_4_,(uint)bVar15);
              uVar58 = (uint)bVar15;
            }
            *(uint *)((long)plVar64 + uVar73 * 4 + 0x70) = uVar58;
            if (uVar58 < 0xc) {
              uVar58 = (uint)(byte)(&DAT_002ff1bd)[uVar58];
            }
            else {
              uVar58 = uVar58 - 0xc >> 1;
            }
            bVar14 = CARRY4(uVar58,uVar63);
            uVar63 = uVar58 + uVar63;
            uStack_68 = CONCAT44(uStack_68._4_4_,uVar63);
            if (bVar14) break;
            uVar26 = uVar73 + 1;
            puVar39[uVar73 + 1] = uVar63;
            if ((lVar40 <= (long)uVar73) || (uVar73 = uVar26, pbVar50 <= pbVar28))
            goto code_r0x00fe2ec4;
          }
          pbVar28 = pbVar50 + 1;
          uVar26 = uVar73;
code_r0x00fe2ec4:
          *(short *)((long)plVar64 + 0x22) = (short)uVar26;
          *(int *)((long)plVar64 + 0x5c) = (int)pbVar28 - (int)puVar30;
          if (plVar64[0xc] == 0) {
            if (((ulong)uStack_188 & 0x2460) != 0 || (int)uStack_170 != 0) {
              FUN_00fdb6ec(&uStack_190);
            }
            uStack_188 = (long *)CONCAT62(uStack_188._2_6_,1);
          }
          if (pbVar28 < pbVar50) {
            if (uVar63 <= *(uint *)((long)plVar64 + 0x54)) goto code_r0x00fe2f34;
          }
          else if ((pbVar28 <= pbVar50) && (uVar63 == *(uint *)((long)plVar64 + 0x54))) {
code_r0x00fe2f34:
            uVar63 = (uint)*(ushort *)((long)plVar64 + 0x22);
            goto code_r0x00fe2f3c;
          }
          uVar38 = 0x11e65;
          goto code_r0x00fe304c;
        }
code_r0x00fe2f3c:
        if ((int)uVar63 <= iVar20) {
          if (pbVar68[1] != 0xf8) goto code_r0x00fe2ff8;
          func_0x00fe3ce8(puVar29,*(undefined8 *)(pbVar68 + 0x10),0x800);
          goto code_r0x00fe3278;
        }
      }
      puVar72 = (ushort *)(local_1d0 + lVar56 * 7 + 1);
      if ((*puVar72 & 0x2460) != 0) {
        FUN_00fdb73c(puVar29);
      }
      uVar58 = *(uint *)((long)plVar64 + lVar40 * 4 + 0x70);
      uVar26 = (ulong)uVar58;
      auStack_80[0] = CONCAT44(auStack_80[0]._4_4_,uVar58);
      if (*(uint *)(plVar64 + 0xb) < puVar39[iVar20 + 1]) {
        if ((0x3f < pbVar68[3]) &&
           ((0xb < uVar58 && (uVar58 & 1) == 0 || ((char)pbVar68[3] < '\0')))) {
code_r0x00fe324c:
          ppuVar22 = &puStack_1c8;
          if (0xd < uVar58) {
            ppuVar22 = (uint **)0x0;
          }
          goto code_r0x00fe3258;
        }
        if (uVar58 < 0xc) {
          uVar36 = (uint)(byte)(&DAT_002ff1bd)[uVar26];
        }
        else {
          uVar36 = uVar58 - 0xc >> 1;
        }
        if (uVar36 == 0) goto code_r0x00fe324c;
        uVar53 = FUN_00fe4458(lVar59,puVar39[lVar40],uVar36,
                              (*(byte *)((long)plVar64 + 0x27) >> 2 ^ 0xff) & 1,puVar29);
        uVar73 = uVar53 & 0xffffffff;
        if ((int)uVar53 != 0) break;
        FUN_00fe45bc(local_1d0[lVar56 * 7 + 2],uVar26,puVar29);
        *puVar72 = *puVar72 & 0xefff;
      }
      else {
        ppuVar22 = (uint **)(plVar64[0xc] + (ulong)puVar39[lVar40]);
code_r0x00fe3258:
        FUN_00fe45bc(ppuVar22,uVar26,puVar29);
      }
      *(char *)((long)local_1d0 + lVar56 * 0x38 + 10) = cVar5;
    }
    else {
      if (*(char *)((long)plVar64 + 0x25) == '\0') {
        if ((*(byte *)((long)plVar64 + 0x27) >> 2 & 1) == 0) {
          FUN_00fd6024(lVar59,&puStack_1c8);
          pbVar28 = *(byte **)(lVar59 + 0x38);
          uVar36 = *(int *)(*(long *)(lVar59 + (long)*(short *)(lVar59 + 0x70) * 8 + 0xa0) + 0x58) -
                   (int)pbVar28;
          uVar58 = (uint)*(ushort *)(lVar59 + 0x44);
          if (uVar36 <= *(ushort *)(lVar59 + 0x44)) {
            uVar58 = uVar36;
          }
          *(uint *)((long)plVar64 + 0x54) = (uint)puStack_1c8;
          uVar36 = (uint)puStack_1c8;
        }
        else {
          func_0x00fe43dc(lVar59,(long)plVar64 + 0x54);
          pbVar28 = *(byte **)(lVar59 + 0x38);
          uVar36 = *(int *)(*(long *)(lVar59 + (long)*(short *)(lVar59 + 0x70) * 8 + 0xa0) + 0x58) -
                   (int)pbVar28;
          uVar58 = (uint)*(ushort *)(lVar59 + 0x44);
          if (uVar36 <= *(ushort *)(lVar59 + 0x44)) {
            uVar58 = uVar36;
          }
          uVar36 = *(uint *)((long)plVar64 + 0x54);
        }
        plVar64[0xc] = (long)pbVar28;
        uVar63 = uVar58;
        if (uVar36 <= uVar58) {
          uVar63 = uVar36;
        }
        *(uint *)(plVar64 + 0xb) = uVar63;
        if (puVar4[0x1a] < uVar36) goto code_r0x00fe39a4;
        iVar16 = *(int *)((long)param_1 + 0x7c);
code_r0x00fe2cc8:
        *(int *)(plVar64 + 10) = iVar16;
        bVar15 = *pbVar28;
        if ((char)bVar15 < '\0') {
          uVar36 = FUN_00fd6280(pbVar28,&uStack_68);
          *(undefined2 *)((long)plVar64 + 0x22) = 0;
          *(uint *)((long)plVar64 + 0x5c) = uVar36 & 0xff;
          *puVar39 = (uint)uStack_68;
          uVar36 = (uint)uStack_68;
          if ((uint)uStack_68 < 0x18004) goto code_r0x00fe2d24;
        }
        else {
          *(undefined2 *)((long)plVar64 + 0x22) = 0;
          *(undefined4 *)((long)plVar64 + 0x5c) = 1;
          uStack_68 = CONCAT44(uStack_68._4_4_,(uint)bVar15);
          *puVar39 = (uint)bVar15;
          uVar36 = (uint)bVar15;
code_r0x00fe2d24:
          if (uVar36 <= *(uint *)((long)plVar64 + 0x54)) {
            if (uVar58 < uVar36) {
              uVar73 = 0;
              plVar64[0xc] = 0;
              *(undefined4 *)(plVar64 + 0xb) = 0;
            }
            else {
              uVar73 = 0;
            }
            goto code_r0x00fde87c;
          }
        }
        uVar38 = 0x11e11;
code_r0x00fe304c:
        uVar73 = 0xb;
        FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",uVar38,
                     "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
        break;
      }
      if (lVar59 == 0) {
        uVar58 = *(uint *)((long)local_1d0 + (long)*(int *)((long)plVar64 + 0x1c) * 0x38 + 0xc);
        *(uint *)((long)plVar64 + 0x54) = uVar58;
        *(uint *)(plVar64 + 0xb) = uVar58;
        pbVar28 = (byte *)local_1d0[(long)*(int *)((long)plVar64 + 0x1c) * 7 + 2];
        plVar64[0xc] = (long)pbVar28;
        goto code_r0x00fe2cc8;
      }
code_r0x00fe2ff8:
      if ((*(ushort *)(local_1d0 + lVar56 * 7 + 1) & 0x2460) == 0) {
        *(ushort *)(local_1d0 + lVar56 * 7 + 1) = 1;
      }
      else {
        FUN_00fdb73c(puVar29);
      }
    }
code_r0x00fe3278:
    uVar42 = *(ushort *)(local_1d0 + lVar56 * 7 + 1);
    if ((uVar42 >> 0xc & 1) == 0) goto code_r0x00fe32f8;
    plVar64 = local_1d0 + lVar56 * 7 + 2;
    __src = (void *)*plVar64;
    if (__src != (void *)0x0) {
      iVar20 = *(int *)((long)local_1d0 + lVar56 * 0x38 + 0xc);
      sVar65 = (size_t)iVar20;
      iVar20 = func_0x00fdcfa0(puVar29,iVar20 + 2);
      if (iVar20 == 0) {
        memcpy((void *)*plVar64,__src,sVar65);
        uVar73 = 0;
        *(undefined1 *)(*plVar64 + sVar65) = 0;
        *(undefined1 *)(sVar65 + *plVar64 + 1) = 0;
        *(ushort *)(local_1d0 + lVar56 * 7 + 1) = uVar42 & 0x12 | 0x200;
        break;
      }
      goto LAB_00fdd07c;
    }
    goto code_r0x00fe32f8;
  case 0x30:
    pcVar34 = *(char **)(pbVar68 + 0x10);
    cVar41 = *pcVar34;
    if (cVar41 != '\0') {
      puVar29 = local_1d0 + (long)*(int *)(pbVar68 + 4) * 7;
      do {
        pcVar34 = pcVar34 + 1;
        FUN_00fe3fb4(puVar29,cVar41,cVar5);
        cVar41 = *pcVar34;
        puVar29 = puVar29 + 7;
      } while (cVar41 != '\0');
    }
    goto LAB_00fdd250;
  case 0x31:
    pcVar34 = *(char **)(pbVar68 + 0x10);
    puVar48 = local_1d0 + (long)*(int *)(pbVar68 + 4) * 7;
    bVar15 = *(byte *)((long)param_1 + 0x8b);
    puVar77 = puVar48 + (long)*(int *)(pbVar68 + 8) * 7 + -7;
    lVar40 = (long)*(int *)(pbVar68 + 0xc);
    if (pcVar34 != (char *)0x0) {
      cVar41 = *pcVar34;
      puVar23 = puVar48;
      do {
        pcVar34 = pcVar34 + 1;
        FUN_00fe3fb4(puVar23,cVar41,cVar5);
        cVar41 = *pcVar34;
        puVar23 = puVar23 + 7;
      } while (cVar41 != '\0');
    }
    uVar73 = 0;
    lVar59 = 0;
    lStack_248 = 0;
    puVar23 = puVar77;
    do {
      uVar42 = (ushort)puVar23[1];
      iVar20 = (int)uVar73;
      if ((uVar42 & 1) == 0) {
        if ((uVar42 >> 2 & 1) != 0) {
          uVar26 = *puVar23;
          uVar73 = uVar26 ^ (long)uVar26 >> 0x3f;
          if (uVar73 < 0x80) {
            uVar58 = 1;
            if ((3 < bVar15) && (uVar26 < 2)) {
              uVar58 = (int)uVar73 + 8;
              goto code_r0x00fdea88;
            }
          }
          else if (uVar73 < 0x8000) {
            uVar58 = 2;
          }
          else if (uVar73 < 0x800000) {
            uVar58 = 3;
          }
          else if (uVar73 >> 0x1f == 0) {
            uVar58 = 4;
          }
          else {
            uVar58 = 5;
            if (uVar73 >> 0x2f != 0) {
              uVar58 = 6;
            }
          }
          goto code_r0x00fdeaec;
        }
        if ((uVar42 >> 3 & 1) != 0) {
          uVar58 = 7;
          goto code_r0x00fdeaec;
        }
        iVar16 = *(int *)((long)puVar23 + 0xc);
        if ((uVar42 >> 0xe & 1) != 0) {
          iVar16 = (int)*puVar23 + iVar16;
        }
        uVar58 = (uVar42 >> 1 & 1 | iVar16 << 1) + 0xc;
code_r0x00fdea88:
        *(uint *)((long)puVar23 + 0x24) = uVar58;
        if (uVar58 < 0xc) goto code_r0x00fdeaf4;
        uVar36 = uVar58 - 0xc >> 1;
      }
      else {
        uVar58 = 0;
code_r0x00fdeaec:
        *(uint *)((long)puVar23 + 0x24) = uVar58;
code_r0x00fdeaf4:
        uVar36 = (uint)(byte)(&DAT_002ff1bd)[uVar58];
      }
      if ((uVar42 >> 0xe & 1) != 0) {
        if (lVar59 == 0) {
          uVar36 = uVar36 - (int)*puVar23;
          lStack_248 = lStack_248 + (int)*puVar23;
        }
        else {
          iVar16 = (int)*puVar23 + *(int *)((long)puVar23 + 0xc);
          if (iVar16 < 2) {
            iVar16 = 1;
          }
          iVar16 = FUN_00fdb8f8(puVar23,iVar16,1);
          if (iVar16 == 0) {
            memset((void *)(puVar23[2] + (long)*(int *)((long)puVar23 + 0xc)),0,(long)(int)*puVar23)
            ;
            *(int *)((long)puVar23 + 0xc) = *(int *)((long)puVar23 + 0xc) + (int)*puVar23;
            *(ushort *)(puVar23 + 1) = (ushort)puVar23[1] & 0xbdff;
          }
        }
      }
      if (uVar58 < 0x80) {
        uVar58 = 1;
      }
      else {
        uVar73 = (ulong)uVar58;
        uVar63 = 0;
        do {
          uVar58 = uVar63 + 1;
          if (uVar73 < 0x80) break;
          uVar73 = uVar73 >> 7;
          bVar14 = uVar63 < 8;
          uVar63 = uVar58;
        } while (bVar14);
      }
      lVar59 = lVar59 + (int)uVar36;
      uVar36 = uVar58 + iVar20;
      uVar73 = (ulong)uVar36;
      puVar23 = puVar23 + -7;
    } while (puVar48 <= puVar23);
    if ((int)uVar36 < 0x7f) {
      uVar36 = uVar36 + 1;
    }
    else {
      uVar36 = 0;
      do {
        uVar63 = uVar36;
        uVar36 = uVar63 + 1;
        if (uVar73 < 0x80) break;
        uVar73 = uVar73 >> 7;
      } while (uVar63 < 8);
      uVar19 = 0xffffffff;
      uVar73 = (ulong)(int)(uVar58 + iVar20 + uVar36);
      do {
        uVar19 = uVar19 + 1;
        if (uVar73 < 0x80) break;
        uVar73 = uVar73 >> 7;
      } while (uVar19 < 8);
      iVar20 = uVar58 + iVar20;
      if (uVar63 < uVar19) {
        iVar20 = iVar20 + 1;
      }
      uVar36 = iVar20 + uVar36;
    }
    uVar73 = lVar59 + (int)uVar36;
    if ((long)(int)puVar4[0x1a] < (long)(uVar73 + lStack_248)) goto code_r0x00fe39a4;
    iVar20 = func_0x00fdcfa0(local_1d0 + lVar40 * 7,uVar73 & 0xffffffff);
    if (iVar20 != 0) goto LAB_00fdd07c;
    puVar75 = (undefined1 *)local_1d0[lVar40 * 7 + 2];
    if (uVar36 < 0x80) {
      uVar58 = 1;
      *puVar75 = (char)uVar36;
    }
    else {
      uVar58 = func_0x00fe46f0(puVar75,(long)(int)uVar36);
    }
    uVar58 = uVar58 & 0xff;
    do {
      uVar63 = *(uint *)((long)puVar48 + 0x24);
      if (uVar63 < 0x80) {
        puVar75[uVar58] = (byte)uVar63;
        uVar58 = uVar58 + 1;
        if (uVar63 - 1 < 7) {
          uVar26 = *puVar48;
          uVar63 = (uint)(byte)(&DAT_002ff1bd)[uVar63];
          puVar45 = puVar75 + (long)(int)uVar36 + (ulong)(uVar63 - 1);
          uVar19 = uVar63;
          do {
            *puVar45 = (char)uVar26;
            uVar19 = uVar19 - 1;
            uVar26 = uVar26 >> 8;
            puVar45 = puVar45 + -1;
          } while (uVar19 != 0);
        }
        else {
          if (0xb < uVar63) goto code_r0x00fe0978;
          uVar63 = 0;
        }
      }
      else {
        if (uVar63 >> 0xe == 0) {
          uVar19 = 2;
          (puVar75 + uVar58)[1] = (byte)uVar63 & 0x7f;
          puVar75[uVar58] = (byte)(uVar63 >> 7) | 0x80;
        }
        else {
          uVar19 = FUN_00fe9f80();
        }
        uVar58 = uVar58 + (uVar19 & 0xff);
code_r0x00fe0978:
        uVar63 = *(uint *)((long)puVar48 + 0xc);
        memcpy(puVar75 + (int)uVar36,(void *)puVar48[2],(ulong)uVar63);
      }
      uVar36 = uVar63 + uVar36;
      puVar48 = puVar48 + 7;
    } while (puVar48 <= puVar77);
    *(undefined2 *)(local_1d0 + lVar40 * 7 + 1) = 0x10;
    *(int *)((long)local_1d0 + lVar40 * 0x38 + 0xc) = (int)uVar73;
    if (lStack_248 != 0) {
      *(int *)(local_1d0 + lVar40 * 7) = (int)lStack_248;
      *(undefined2 *)(local_1d0 + lVar40 * 7 + 1) = 0x4010;
    }
    uVar73 = 0;
    *(undefined1 *)((long)local_1d0 + lVar40 * 0x38 + 10) = 1;
    break;
  case 0x32:
    uStack_190 = (uint *)0x0;
    uVar73 = func_0x00fe4734(**(undefined8 **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8),
                             &uStack_190);
    uVar73 = uVar73 & 0xffffffff;
    plVar64 = (long *)(*plVar55 + (long)*(int *)(pbVar68 + 8) * 0x38);
    if ((*(ushort *)(plVar64 + 1) & 0x2460) != 0) {
      FUN_00fdb73c(plVar64);
    }
    *(ushort *)(plVar64 + 1) = 4;
    puVar39 = uStack_190;
    goto code_r0x00fe103c;
  case 0x33:
    FUN_00fb56bc(*(undefined8 *)(*(long *)(puVar4 + 8) + (long)*(int *)(pbVar68 + 4) * 0x20 + 8),
                 *(undefined4 *)(pbVar68 + 0xc),&uStack_190);
    plVar64 = (long *)(*plVar55 + (long)*(int *)(pbVar68 + 8) * 0x38);
    if ((*(ushort *)(plVar64 + 1) & 0x2460) != 0) {
      FUN_00fdb73c(plVar64);
    }
    *(ushort *)(plVar64 + 1) = 4;
    puVar39 = (uint *)(long)(int)(uint)uStack_190;
    goto code_r0x00fe1038;
  case 0x34:
    lVar59 = *(long *)(puVar4 + 8);
    iVar20 = *(int *)(pbVar68 + 4);
    puVar29 = local_1d0 + (long)*(int *)(pbVar68 + 0xc) * 7;
    func_0x00fe3f00(puVar29);
    lVar40 = lVar59 + (long)iVar20 * 0x20;
    uVar73 = FUN_00fb5fac(*(undefined8 *)(lVar40 + 8),*(undefined4 *)(pbVar68 + 8),
                          *(undefined4 *)puVar29);
    uVar73 = uVar73 & 0xffffffff;
    if (*(int *)(pbVar68 + 8) == 2) {
      *(char *)(*(long *)(lVar40 + 0x18) + 0x70) = (char)*puVar29;
    }
    else if (*(int *)(pbVar68 + 8) == 1) {
      **(undefined4 **)(lVar59 + (long)iVar20 * 0x20 + 0x18) = (int)*puVar29;
      puVar4[0xb] = puVar4[0xb] | 2;
    }
    if (*(int *)(pbVar68 + 4) == 1) {
      for (lVar40 = *(long *)(puVar4 + 2); lVar40 != 0; lVar40 = *(long *)(lVar40 + 0x58)) {
        *(ushort *)(lVar40 + 0x8c) = *(ushort *)(lVar40 + 0x8c) | 8;
      }
code_r0x00fe1374:
      *(ushort *)((long)param_1 + 0x8c) = *(ushort *)((long)param_1 + 0x8c) & 0xfff7;
    }
    break;
  case 0x35:
    plVar64 = *(long **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    if ((plVar64 == (long *)0x0) || ((int)plVar64[5] != *(int *)(pbVar68 + 8)))
    goto code_r0x00fded0c;
    uVar73 = 0;
    goto code_r0x00fe0490;
  case 0x36:
  case 0x37:
code_r0x00fded0c:
    if ((*(ushort *)((long)param_1 + 0x8c) >> 3 & 1) != 0) {
      uVar73 = 0x204;
      pbVar68 = pbVar68 + 0x18;
      goto LAB_00fdd0ec;
    }
    iVar20 = *(int *)(pbVar68 + 8);
    iVar16 = *(int *)(pbVar68 + 0xc);
    lVar40 = *(long *)(puVar4 + 8) + (long)iVar16 * 0x20;
    uVar27 = *(undefined8 *)(lVar40 + 8);
    if (bVar15 == 0x37) {
      uVar32 = 1;
      bVar15 = *(byte *)(*(long *)(lVar40 + 0x18) + 0x70);
      if (bVar15 < *(byte *)((long)param_1 + 0x8b)) {
        *(byte *)((long)param_1 + 0x8b) = bVar15;
      }
    }
    else {
      uVar32 = 0;
    }
    if ((pbVar68[3] >> 2 & 1) != 0) {
      func_0x00fe3f00(local_1d0 + (long)iVar20 * 7);
      iVar20 = *(int *)(local_1d0 + (long)iVar20 * 7);
      if (iVar20 < 2) {
        uVar36 = 0xb;
        FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0x121be,
                     "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
        goto code_r0x00fe3a38;
      }
    }
    if (pbVar68[1] == 0xf2) {
      lVar40 = 0;
      iVar18 = *(int *)(pbVar68 + 0x10);
    }
    else if (pbVar68[1] == 0xfa) {
      lVar40 = *(long *)(pbVar68 + 0x10);
      iVar18 = (uint)*(ushort *)(lVar40 + 8) + (uint)*(ushort *)(lVar40 + 6);
    }
    else {
      lVar40 = 0;
      iVar18 = 0;
    }
    plVar64 = (long *)func_0x00fe4958(param_1,*(undefined4 *)(pbVar68 + 4),iVar18,iVar16,1);
    if (plVar64 == (long *)0x0) goto LAB_00fdd07c;
    *(undefined1 *)((long)plVar64 + 0x25) = 1;
    *(int *)(plVar64 + 5) = iVar20;
    *(byte *)((long)plVar64 + 0x27) = *(byte *)((long)plVar64 + 0x27) | 8;
    uVar73 = func_0x00fe4ab0(uVar27,iVar20,uVar32,lVar40,*plVar64);
    plVar64[2] = lVar40;
    uVar73 = uVar73 & 0xffffffff;
    *(byte *)((long)plVar64 + 0x27) =
         *(byte *)((long)plVar64 + 0x27) & 0xfb | (pbVar68[1] != 0xfa) << 2;
code_r0x00fe0490:
    *(byte *)(*plVar64 + 0x6e) = pbVar68[3] & 3;
    break;
  case 0x38:
  case 0x39:
    puVar29 = (undefined8 *)
              func_0x00fe4958(param_1,*(undefined4 *)(pbVar68 + 4),*(undefined4 *)(pbVar68 + 8),
                              0xffffffff,1);
    if (puVar29 == (undefined8 *)0x0) goto LAB_00fdd07c;
    *(undefined1 *)((long)puVar29 + 0x25) = 1;
    puVar30 = puVar29 + 1;
    *(byte *)((long)puVar29 + 0x27) = *(byte *)((long)puVar29 + 0x27) | 1;
    uVar26 = FUN_00fcadd4(*(undefined8 *)puVar4,0,puVar4,puVar30,pbVar68[3] | 5,0x41e);
    uVar73 = uVar26 & 0xffffffff;
    if ((int)uVar26 == 0) {
      uVar26 = FUN_00fb4e40(*puVar30,1);
      uVar73 = uVar26 & 0xffffffff;
      if ((int)uVar26 == 0) {
        lVar40 = *(long *)(pbVar68 + 0x10);
        if (lVar40 == 0) {
          uVar73 = func_0x00fe4ab0(puVar29[1],1,1,0,*puVar29);
          bVar15 = *(byte *)((long)puVar29 + 0x27) | 4;
        }
        else {
          uVar73 = func_0x00fe4be0(*puVar30,&uStack_190,pbVar68[3] | 2);
          if ((int)uVar73 == 0) {
            puVar29[2] = lVar40;
            uVar73 = func_0x00fe4ab0(puVar29[1],(ulong)uStack_190 & 0xffffffff,1,lVar40,*puVar29);
          }
          bVar15 = *(byte *)((long)puVar29 + 0x27) & 0xfb;
        }
        uVar73 = uVar73 & 0xffffffff;
        *(byte *)((long)puVar29 + 0x27) = bVar15;
      }
    }
    *(byte *)((long)puVar29 + 0x27) =
         *(byte *)((long)puVar29 + 0x27) & 0xf7 | (pbVar68[3] != 8) << 3;
    break;
  case 0x3a:
    lVar40 = func_0x00fe4958(param_1,*(undefined4 *)(pbVar68 + 4),*(undefined4 *)(pbVar68 + 8),
                             0xffffffff,1);
    if (lVar40 == 0) goto LAB_00fdd07c;
    *(undefined8 *)(lVar40 + 0x10) = *(undefined8 *)(pbVar68 + 0x10);
    uVar73 = func_0x00fe4fdc(puVar4,*(undefined4 *)(pbVar68 + 0xc),lVar40);
    uVar73 = uVar73 & 0xffffffff;
    break;
  case 0x3b:
    lVar59 = *(long *)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    lVar40 = *(long *)(lVar59 + 0x38);
    *(long *)(lVar59 + 0x38) = lVar40 + 1;
joined_r0x00fe0f10:
    uVar73 = 0;
    if (lVar40 == 0) goto code_r0x00fe28e8;
    break;
  case 0x3c:
    lVar40 = func_0x00fe4958(param_1,*(undefined4 *)(pbVar68 + 4),*(undefined4 *)(pbVar68 + 0xc),
                             0xffffffff,0);
    if (lVar40 == 0) goto LAB_00fdd07c;
    uVar73 = 0;
    *(undefined1 *)(lVar40 + 0x25) = 1;
    uVar38 = *(undefined4 *)(pbVar68 + 8);
    *(byte *)(lVar40 + 0x27) = *(byte *)(lVar40 + 0x27) | 4;
    *(undefined4 *)(lVar40 + 0x1c) = uVar38;
    break;
  case 0x3d:
    FUN_00fd9f40(param_1,*(undefined8 *)(param_1[0xc] + (long)*(int *)(pbVar68 + 4) * 8));
    uVar73 = 0;
    *(undefined8 *)(param_1[0xc] + (long)*(int *)(pbVar68 + 4) * 8) = 0;
    break;
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
    plVar64 = *(long **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    *(undefined1 *)((long)plVar64 + 0x25) = 0;
    if ((*(byte *)((long)plVar64 + 0x27) >> 2 & 1) != 0) {
      lVar40 = (long)*(int *)(pbVar68 + 0xc);
      pdVar69 = (double *)(local_1d0 + lVar40 * 7);
      pdVar47 = pdVar69 + 1;
      uVar42 = *(ushort *)pdVar47;
      if ((uVar42 & 0xe) == 2) {
        FUN_00fbbb6c(pdVar69,0);
        uVar42 = *(ushort *)pdVar47;
      }
      uVar36 = (uint)uVar42;
      if ((uVar42 >> 2 & 1) == 0) {
        if ((uVar42 >> 3 & 1) == 0) {
          if ((uVar42 & 0x12) == 0) {
            puVar39 = (uint *)0x0;
          }
          else {
            puStack_1c8 = (uint *)0x0;
            FUN_00fdc15c(local_1d0[lVar40 * 7 + 2],&puStack_1c8,
                         *(undefined4 *)((long)local_1d0 + lVar40 * 0x38 + 0xc),
                         *(undefined1 *)((long)local_1d0 + lVar40 * 0x38 + 10));
            uVar36 = (uint)*(ushort *)pdVar47;
            puVar39 = puStack_1c8;
          }
        }
        else {
          dVar79 = *pdVar69;
          if (dVar79 <= -9.223372036854776e+18) {
            puVar39 = (uint *)0x8000000000000000;
          }
          else if (9.223372036854776e+18 <= dVar79) {
            puVar39 = (uint *)0x7fffffffffffffff;
          }
          else {
            puVar39 = (uint *)(long)dVar79;
          }
        }
      }
      else {
        puVar39 = (uint *)*pdVar69;
      }
      if ((uVar36 >> 2 & 1) != 0) {
code_r0x00fe2848:
        uVar36 = FUN_00fe51f4(*plVar64,0,puVar39,0,&uStack_68);
        plVar64[8] = (long)puVar39;
        lVar59 = uStack_68;
        goto joined_r0x00fe2868;
      }
      if ((uVar36 >> 3 & 1) != 0) {
        if ((double)(long)puVar39 <= *pdVar69) {
          uVar58 = ((double)(long)puVar39 < *pdVar69 && (bVar15 & 1) == 0) + uVar63;
        }
        else {
          uVar58 = uVar63 & 0xfe;
        }
        goto code_r0x00fe2848;
      }
code_r0x00fe28dc:
      uVar73 = 0;
      goto code_r0x00fe28e8;
    }
    uStack_190 = (uint *)plVar64[2];
    uStack_180 = local_1d0 + (long)*(int *)(pbVar68 + 0xc) * 7;
    uVar52 = 0xff;
    if ((bVar15 & 1) == 0) {
      uVar52 = 1;
    }
    uStack_188._0_3_ = CONCAT12(uVar52,(short)*(undefined4 *)(pbVar68 + 0x10));
    if ((*(byte *)((long)uStack_180 + 9) >> 6 & 1) != 0) {
      FUN_00fb798c();
    }
    uVar36 = FUN_00fe51f4(*plVar64,&uStack_190,0,0,&uStack_68);
    lVar59 = uStack_68;
joined_r0x00fe2868:
    uStack_68 = lVar59;
    if (uVar36 != 0) goto code_r0x00fe3a38;
    uStack_68._0_4_ = (uint)lVar59;
    *(undefined1 *)((long)plVar64 + 0x26) = 0;
    *(undefined4 *)(plVar64 + 10) = 0;
    uStack_68._4_4_ = (uint)((ulong)lVar59 >> 0x20);
    if (uVar58 < 0x40) {
      if ((0 < (int)(uint)uStack_68) || (((uint)uStack_68 == 0 && (uVar58 == 0x3e)))) {
        uStack_68 = (ulong)uStack_68._4_4_ << 0x20;
        uVar36 = func_0x00fe58a8(*plVar64,&uStack_68);
        goto joined_r0x00fe28d0;
      }
      if (*(char *)(*plVar64 + 0x6d) != '\x01') goto code_r0x00fe28dc;
    }
    else if (((int)(uint)uStack_68 < 0) || (((uint)uStack_68 == 0 && (uVar58 == 0x41)))) {
      uStack_68 = (ulong)uStack_68._4_4_ << 0x20;
      uVar36 = func_0x00fe57c0(*plVar64,&uStack_68);
joined_r0x00fe28d0:
      if (uVar36 != 0) goto code_r0x00fe3a38;
      bVar14 = (uint)uStack_68 != 0;
      lVar59 = uStack_68;
      if (bVar14) goto code_r0x00fe28dc;
    }
    goto code_r0x00fe2910;
  case 0x42:
    lVar40 = *(long *)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    *(undefined1 *)(lVar40 + 0x25) = 0;
    uVar27 = func_0x00fb7cb8(local_1d0 + (long)*(int *)(pbVar68 + 8) * 7);
    uVar73 = 0;
    *(undefined8 *)(lVar40 + 0x40) = uVar27;
    *(undefined1 *)(lVar40 + 0x26) = 1;
    break;
  case 0x43:
  case 0x44:
  case 0x45:
    uStack_68 = 0;
    puVar29 = *(undefined8 **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    uVar58 = *(uint *)(pbVar68 + 0x10);
    lVar40 = (long)*(int *)(pbVar68 + 0xc);
    puVar39 = (uint *)puVar29[2];
    if ((int)uVar58 < 1) {
      ppuVar22 = (uint **)FUN_00fe58fc(puVar39,&uStack_190,0x107,&uStack_68);
      if (ppuVar22 == (uint **)0x0) goto LAB_00fdd07c;
      if ((*(ushort *)(local_1d0 + lVar40 * 7 + 1) >> 0xe & 1) != 0) {
        FUN_00fb798c(local_1d0 + lVar40 * 7);
      }
      FUN_00fe5a20(puVar29[2],*(undefined4 *)((long)local_1d0 + lVar40 * 0x38 + 0xc),
                   local_1d0[lVar40 * 7 + 2],ppuVar22);
    }
    else {
      uStack_1c0 = CONCAT62(uStack_1c0._2_6_,(short)uVar58);
      puStack_1b8 = local_1d0 + lVar40 * 7;
      puStack_1c8 = puVar39;
      if ((uVar58 & 0xffff) != 0) {
        lVar40 = 0;
        uVar73 = 1;
        while( true ) {
          puVar30 = puStack_1b8;
          piVar60 = (int *)((long)puStack_1b8 + lVar40);
          if ((*(ushort *)(piVar60 + 2) >> 0xe & 1) != 0) {
            iVar20 = *piVar60 + piVar60[3];
            if (iVar20 < 2) {
              iVar20 = 1;
            }
            iVar20 = FUN_00fdb8f8(piVar60,iVar20,1);
            if (iVar20 == 0) {
              piVar67 = (int *)((long)puVar30 + lVar40);
              memset((void *)(*(long *)(piVar67 + 4) + (long)piVar60[3]),0,(long)*piVar67);
              piVar60[3] = piVar60[3] + *piVar67;
              *(ushort *)(piVar60 + 2) = *(ushort *)(piVar60 + 2) & 0xbdff;
            }
          }
          if ((uStack_1c0 & 0xffff) <= uVar73) break;
          lVar40 = lVar40 + 0x38;
          uVar73 = uVar73 + 1;
        }
      }
      ppuVar22 = &puStack_1c8;
    }
    *(undefined1 *)((long)ppuVar22 + 10) = 0;
    if ((*pbVar68 == 0x43) && (uVar73 = (ulong)*(ushort *)(ppuVar22 + 1), uVar73 != 0)) {
      puVar39 = ppuVar22[2] + 2;
      do {
        uVar73 = uVar73 - 1;
        bVar14 = (*puVar39 & 1) == 0;
        if ((*puVar39 & 1) != 0) break;
        puVar39 = puVar39 + 0xe;
      } while (uVar73 != 0);
    }
    else {
      bVar14 = true;
    }
    uVar26 = FUN_00fe51f4(*puVar29,ppuVar22,0,0,auStack_80);
    uVar73 = uVar26 & 0xffffffff;
    FUN_00faf0e0(puVar4,uStack_68);
    if ((int)uVar26 == 0) {
      *(undefined1 *)((long)puVar29 + 0x26) = 0;
      *(undefined4 *)(puVar29 + 10) = 0;
      *(uint *)(puVar29 + 3) = (uint)auStack_80[0];
      *(bool *)((long)puVar29 + 0x25) = (uint)auStack_80[0] != 0;
      if (*pbVar68 == 0x45) {
        if ((uint)auStack_80[0] == 0) goto code_r0x00fe06ec;
      }
      else if (!(bool)(bVar14 & (uint)auStack_80[0] == 0)) goto code_r0x00fe06ec;
    }
    break;
  case 0x46:
    puVar29 = *(undefined8 **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    uStack_190 = (uint *)((ulong)uStack_190._4_4_ << 0x20);
    uVar27 = local_1d0[(long)*(int *)(pbVar68 + 0xc) * 7];
    uVar73 = FUN_00fe51f4(*puVar29,0,uVar27,0,&uStack_190);
    uVar73 = uVar73 & 0xffffffff;
    puVar29[8] = uVar27;
    *(undefined2 *)((long)puVar29 + 0x25) = 0;
    *(undefined4 *)(puVar29 + 10) = 0;
    *(uint *)(puVar29 + 3) = (uint)uStack_190;
    uVar36 = (uint)uStack_190;
    goto joined_r0x00fddc74;
  case 0x47:
  case 0x48:
    if ((*(ushort *)(local_1d0 + (long)*(int *)(pbVar68 + 4) * 7 + 1) & 1) == 0) {
      lVar40 = func_0x00fb7cb8(local_1d0 + (long)*(int *)(pbVar68 + 4) * 7);
      uVar73 = (ulong)(lVar40 != 0);
    }
    else {
      uVar73 = 2;
    }
    if ((*(ushort *)(local_1d0 + (long)*(int *)(pbVar68 + 8) * 7 + 1) & 1) == 0) {
      lVar40 = func_0x00fb7cb8(local_1d0 + (long)*(int *)(pbVar68 + 8) * 7);
      uVar26 = (ulong)(lVar40 != 0);
    }
    else {
      uVar26 = 2;
    }
    puVar33 = &UNK_002ff1ab;
    if (*pbVar68 != 0x48) {
      puVar33 = &UNK_002ff1b4;
    }
    uVar73 = (ulong)(byte)puVar33[uVar26 + uVar73 * 3];
    lVar40 = (long)*(int *)(pbVar68 + 0xc);
    if (uVar73 == 2) {
      plVar64 = local_1d0 + lVar40 * 7;
      uVar42 = *(ushort *)(plVar64 + 1) & 0xbe00;
      goto code_r0x00fe02e4;
    }
code_r0x00fe1a64:
    puVar48 = local_1d0 + lVar40 * 7;
    uVar42 = (ushort)puVar48[1];
    *puVar48 = uVar73;
code_r0x00fe2b98:
    uVar73 = 0;
    *(ushort *)(puVar48 + 1) = uVar42 & 0xbe00 | 4;
    break;
  case 0x49:
    plVar64 = (long *)(*plVar55 + (long)*(int *)(pbVar68 + 8) * 0x38);
    if ((*(ushort *)(plVar64 + 1) & 0x2460) != 0) {
      FUN_00fdb73c(plVar64);
    }
    uVar73 = 0;
    *(ushort *)(plVar64 + 1) = 4;
    lVar40 = *(long *)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    lVar59 = *(long *)(lVar40 + 0x38);
    *(long *)(lVar40 + 0x38) = lVar59 + 1;
    *plVar64 = lVar59;
    break;
  case 0x4a:
    uStack_190 = (uint *)0x0;
    puStack_1c8 = (uint *)((ulong)puStack_1c8 & 0xffffffff00000000);
    puVar29 = (undefined8 *)(*plVar55 + (long)*(int *)(pbVar68 + 8) * 0x38);
    if ((*(ushort *)(puVar29 + 1) & 0x2460) != 0) {
      FUN_00fdb73c(puVar29);
    }
    *(ushort *)(puVar29 + 1) = 4;
    plVar64 = *(long **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    if (*plVar64 == 0) {
      uVar73 = 0;
    }
    else {
      if ((*(byte *)((long)plVar64 + 0x27) >> 1 & 1) == 0) {
        uVar36 = FUN_00fe5ba8(*plVar64,&puStack_1c8);
        if (uVar36 != 0) goto code_r0x00fe3a38;
        if ((uint)puStack_1c8 == 0) {
          FUN_00fd6024(*plVar64,&uStack_190);
          if (uStack_190 == (uint *)0x7fffffffffffffff) {
            *(byte *)((long)plVar64 + 0x27) = *(byte *)((long)plVar64 + 0x27) | 2;
            goto code_r0x00fe331c;
          }
          uStack_190 = (uint *)((long)uStack_190 + 1);
        }
        else {
          uStack_190 = (uint *)0x1;
        }
      }
code_r0x00fe331c:
      if (*(int *)(pbVar68 + 0xc) != 0) {
        lVar40 = param_1[0x1e];
        puVar30 = local_1d0;
        if (param_1[0x1e] != 0) {
          do {
            lVar59 = lVar40;
            lVar40 = *(long *)(lVar59 + 8);
          } while (lVar40 != 0);
          puVar30 = *(undefined8 **)(lVar59 + 0x20);
        }
        plVar62 = puVar30 + (long)*(int *)(pbVar68 + 0xc) * 7;
        func_0x00fe3f00(plVar62);
        lVar40 = *plVar62;
        if ((lVar40 != 0x7fffffffffffffff) && ((*(byte *)((long)plVar64 + 0x27) >> 1 & 1) == 0)) {
          if ((long)uStack_190 <= lVar40) {
            uStack_190 = (uint *)(lVar40 + 1);
          }
          *plVar62 = (long)uStack_190;
          goto code_r0x00fe3380;
        }
code_r0x00fe37f8:
        uVar36 = 0xd;
        goto code_r0x00fe3a38;
      }
code_r0x00fe3380:
      if ((*(byte *)((long)plVar64 + 0x27) >> 1 & 1) == 0) {
        uVar73 = 0;
      }
      else {
        uVar58 = 0;
        do {
          FUN_00fb2c8c(8,&uStack_190);
          uStack_190 = (uint *)(((ulong)uStack_190 & 0x3fffffffffffffff) + 1);
          uVar26 = FUN_00fe51f4(*plVar64,0,uStack_190,0,&puStack_1c8);
          uVar73 = uVar26 & 0xffffffff;
          if ((int)uVar26 != 0 || (uint)puStack_1c8 != 0) break;
          bVar14 = uVar58 < 99;
          uVar58 = uVar58 + 1;
        } while (bVar14);
        if ((int)uVar26 == 0 && (uint)puStack_1c8 == 0) goto code_r0x00fe37f8;
      }
      *(undefined1 *)((long)plVar64 + 0x26) = 0;
      *(undefined4 *)(plVar64 + 10) = 0;
    }
    *puVar29 = uStack_190;
    break;
  case 0x4b:
  case 0x54:
    puVar39 = (uint *)(long)*(int *)(pbVar68 + 0xc);
    if (uVar63 == 0x4b) {
      puVar39 = (uint *)local_1d0[(long)puVar39 * 7];
    }
    puVar29 = *(undefined8 **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    bVar15 = pbVar68[3];
    lVar40 = (long)*(int *)(pbVar68 + 8);
    if ((bVar15 & 1) != 0) {
      *(int *)(param_1 + 0x12) = (int)param_1[0x12] + 1;
    }
    if ((bVar15 >> 1 & 1) != 0) {
      *(uint **)(puVar4 + 0xc) = puVar39;
      local_1d8 = puVar39;
    }
    uVar42 = *(ushort *)(local_1d0 + lVar40 * 7 + 1);
    if ((uVar42 & 1) != 0) {
      local_1d0[lVar40 * 7 + 2] = 0;
      *(undefined4 *)((long)local_1d0 + lVar40 * 0x38 + 0xc) = 0;
    }
    if ((bVar15 >> 4 & 1) == 0) {
      uVar38 = 0;
    }
    else {
      uVar38 = *(undefined4 *)(puVar29 + 3);
    }
    if ((uVar42 >> 0xe & 1) == 0) {
      uVar35 = 0;
    }
    else {
      uVar35 = *(undefined4 *)(local_1d0 + lVar40 * 7);
    }
    uVar58 = FUN_00fe5c7c(*puVar29,0,puVar39,local_1d0[lVar40 * 7 + 2],
                          *(undefined4 *)((long)local_1d0 + lVar40 * 0x38 + 0xc),uVar35,
                          bVar15 >> 3 & 1,uVar38);
    *(undefined1 *)((long)puVar29 + 0x26) = 0;
    *(undefined4 *)(puVar29 + 10) = 0;
    if (uVar58 != 0) {
      uVar73 = (ulong)uVar58;
      pbVar68 = pbVar68 + 0x18;
      goto LAB_00fdd0ec;
    }
    if ((*(code **)(puVar4 + 0x44) != (code *)0x0) && (*(long *)(pbVar68 + 0x10) != 0)) {
      uVar38 = 0x12;
      if ((pbVar68[3] & 4) != 0) {
        uVar38 = 0x17;
      }
      (**(code **)(puVar4 + 0x44))
                (*(undefined8 *)(puVar4 + 0x42),uVar38,
                 *(undefined8 *)
                  (*(long *)(puVar4 + 8) + (long)*(char *)((long)puVar29 + 0x24) * 0x20),
                 *(long *)(pbVar68 + 0x10),puVar39);
    }
code_r0x00fe0370:
    uVar73 = 0;
    break;
  case 0x4c:
    uVar73 = 0;
    if ((*(ushort *)(local_1d0 + (long)*(int *)(pbVar68 + 4) * 7 + 1) & 1) != 0)
    goto code_r0x00fe28e8;
    break;
  case 0x4d:
    uVar73 = 0;
    if ((*(ushort *)(local_1d0 + (long)*(int *)(pbVar68 + 4) * 7 + 1) & 1) == 0)
    goto code_r0x00fe28e8;
    break;
  default:
    lVar59 = (long)*(int *)(pbVar68 + 4);
    lVar40 = (long)*(int *)(pbVar68 + 0xc);
    piVar60 = (int *)(local_1d0 + lVar59 * 7);
    piVar67 = (int *)(local_1d0 + lVar40 * 7);
    bVar15 = pbVar68[3];
    puVar72 = (ushort *)(piVar60 + 2);
    uVar42 = *puVar72;
    puVar74 = (ushort *)(piVar67 + 2);
    uVar76 = *puVar74;
    uVar36 = (uint)uVar76;
    if (((uVar76 | uVar42) & 1) == 0) {
      if ((bVar15 & 0x47) < 0x43) {
        if ((bVar15 & 0x47) == 0x42) {
          if (((uVar42 >> 1 & 1) == 0) && ((uVar42 & 0xc) != 0)) {
            FUN_00fdc670(piVar60,cVar5,1);
            uVar36 = (uint)*puVar74;
            uVar42 = *puVar72 & 0xfe00 | uVar42 & 0x1ff;
          }
          if (((uVar36 >> 1 & 1) == 0) && ((uVar36 & 0xc) != 0)) {
            FUN_00fdc670(piVar67,cVar5,1);
            uVar76 = *puVar74 & 0xfe00 | uVar76 & 0x1ff;
          }
        }
      }
      else {
        if ((uVar42 & 0xe) == 2) {
          FUN_00fbbb6c(piVar60,0);
          uVar36 = (uint)*puVar74;
        }
        if ((uVar36 & 0xe) == 2) {
          FUN_00fbbb6c(piVar67,0);
        }
      }
      if ((*puVar72 >> 0xe & 1) != 0) {
        piVar57 = (int *)((long)local_1d0 + lVar59 * 0x38 + 0xc);
        iVar20 = *piVar60 + *piVar57;
        if (iVar20 < 2) {
          iVar20 = 1;
        }
        iVar20 = FUN_00fdb8f8(piVar60,iVar20,1);
        if (iVar20 == 0) {
          memset((void *)(local_1d0[lVar59 * 7 + 2] + (long)*piVar57),0,(long)*piVar60);
          uVar6 = *puVar72;
          *piVar57 = *piVar57 + *piVar60;
          *puVar72 = uVar6 & 0xbdff;
        }
        uVar42 = uVar42 & 0xbfff;
      }
      if ((*puVar74 >> 0xe & 1) != 0) {
        piVar57 = (int *)((long)local_1d0 + lVar40 * 0x38 + 0xc);
        iVar20 = *piVar67 + *piVar57;
        if (iVar20 < 2) {
          iVar20 = 1;
        }
        iVar20 = FUN_00fdb8f8(piVar67,iVar20,1);
        if (iVar20 == 0) {
          memset((void *)(local_1d0[lVar40 * 7 + 2] + (long)*piVar57),0,(long)*piVar67);
          uVar6 = *puVar74;
          *piVar57 = *piVar57 + *piVar67;
          *puVar74 = uVar6 & 0xbdff;
        }
        uVar76 = uVar76 & 0xbfff;
      }
      if (*(char *)((long)puVar4 + 0x51) != '\0') goto LAB_00fdd07c;
      uVar36 = FUN_00fe42e0(piVar67,piVar60,*(undefined8 *)(pbVar68 + 0x10));
      uVar58 = (uint)*pbVar68;
    }
    else {
      if (-1 < (char)bVar15) {
        if ((bVar15 >> 5 & 1) == 0) {
          uVar73 = 0;
          if ((bVar15 >> 4 & 1) != 0) goto code_r0x00fe28e8;
        }
        else {
          uVar73 = 0;
          *(ushort *)(local_1d0 + (long)*(int *)(pbVar68 + 8) * 7 + 1) =
               *(ushort *)(local_1d0 + (long)*(int *)(pbVar68 + 8) * 7 + 1) & 0xbe00 | 1;
        }
        break;
      }
      uVar36 = (uint)((uVar42 & 1) == 0 || (uVar76 & 1) == 0) | (uVar76 & 0x100) >> 8;
    }
    switch(uVar58) {
    case 0x4e:
      uVar36 = (uint)(uVar36 != 0);
      break;
    case 0x4f:
      uVar36 = (uint)(uVar36 == 0);
      break;
    case 0x50:
      uVar36 = (uint)(0 < (int)uVar36);
      break;
    case 0x51:
      uVar36 = (uint)((int)uVar36 < 1);
      break;
    case 0x52:
      uVar36 = uVar36 >> 0x1f;
      break;
    default:
      uVar36 = ~uVar36 >> 0x1f;
    }
    *puVar72 = uVar42;
    *puVar74 = uVar76;
    if ((pbVar68[3] >> 5 & 1) != 0) {
      lVar40 = (long)*(int *)(pbVar68 + 8);
      uVar73 = (ulong)uVar36;
      goto code_r0x00fe1a64;
    }
    uVar73 = 0;
    goto joined_r0x00fddc74;
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
    lVar40 = (long)*(int *)(pbVar68 + 4);
    lVar59 = (long)*(int *)(pbVar68 + 8);
    lVar56 = (long)*(int *)(pbVar68 + 0xc);
    uVar76 = *(ushort *)(local_1d0 + lVar40 * 7 + 1);
    uVar58 = (uint)uVar76;
    uVar42 = *(ushort *)(local_1d0 + lVar59 * 7 + 1);
    if (((uVar42 | uVar76) & 1) == 0) {
      if ((uVar42 >> 2 & 1) == 0) {
        if ((uVar42 >> 3 & 1) == 0) {
          if ((uVar42 & 0x12) == 0) {
            puVar39 = (uint *)0x0;
          }
          else {
            uStack_190 = (uint *)0x0;
            FUN_00fdc15c(local_1d0[lVar59 * 7 + 2],&uStack_190,
                         *(undefined4 *)((long)local_1d0 + lVar59 * 0x38 + 0xc),
                         *(undefined1 *)((long)local_1d0 + lVar59 * 0x38 + 10));
            uVar58 = (uint)*(ushort *)(local_1d0 + lVar40 * 7 + 1);
            puVar39 = uStack_190;
          }
          goto code_r0x00fe17c8;
        }
        dVar79 = (double)local_1d0[lVar59 * 7];
        if (dVar79 <= -9.223372036854776e+18) {
          puVar39 = (uint *)0x8000000000000000;
          goto code_r0x00fe17c8;
        }
        if (dVar79 < 9.223372036854776e+18) {
          puVar39 = (uint *)(long)dVar79;
          pdVar47 = (double *)(local_1d0 + lVar40 * 7);
          if ((uVar76 >> 2 & 1) != 0) goto code_r0x00fe0728;
          goto code_r0x00fe17d8;
        }
        puVar39 = (uint *)0x7fffffffffffffff;
        pdVar47 = (double *)(local_1d0 + lVar40 * 7);
        if ((uVar76 >> 2 & 1) == 0) goto code_r0x00fe17d8;
code_r0x00fe0728:
        puVar80 = (uint *)*pdVar47;
      }
      else {
        puVar39 = (uint *)local_1d0[lVar59 * 7];
code_r0x00fe17c8:
        pdVar47 = (double *)(local_1d0 + lVar40 * 7);
        if ((uVar58 >> 2 & 1) != 0) goto code_r0x00fe0728;
code_r0x00fe17d8:
        if ((uVar58 >> 3 & 1) == 0) {
          if ((uVar58 & 0x12) == 0) {
            puVar80 = (uint *)0x0;
          }
          else {
            uStack_190 = (uint *)0x0;
            FUN_00fdc15c(local_1d0[lVar40 * 7 + 2],&uStack_190,
                         *(undefined4 *)((long)local_1d0 + lVar40 * 0x38 + 0xc),
                         *(undefined1 *)((long)local_1d0 + lVar40 * 0x38 + 10));
            puVar80 = uStack_190;
          }
        }
        else {
          dVar79 = *pdVar47;
          if (dVar79 <= -9.223372036854776e+18) {
            puVar80 = (uint *)0x8000000000000000;
          }
          else if (9.223372036854776e+18 <= dVar79) {
            puVar80 = (uint *)0x7fffffffffffffff;
          }
          else {
            puVar80 = (uint *)(long)dVar79;
          }
        }
      }
      bVar15 = *pbVar68;
      if (bVar15 == 0x56) {
        puVar39 = (uint *)((ulong)puVar80 | (ulong)puVar39);
      }
      else if (bVar15 == 0x55) {
        puVar39 = (uint *)((ulong)puVar80 & (ulong)puVar39);
      }
      else if (puVar80 != (uint *)0x0) {
        puVar66 = (uint *)&DAT_00000040;
        if (-0x40 < (long)puVar80) {
          puVar66 = (uint *)-(long)puVar80;
        }
        bVar8 = 0xaf - bVar15;
        if (-1 < (long)puVar80) {
          puVar66 = puVar80;
          bVar8 = bVar15;
        }
        if ((long)puVar66 < 0x40) {
          if (bVar8 == 0x57) {
            puVar39 = (uint *)((long)puVar39 << ((ulong)puVar66 & 0x3f));
          }
          else {
            puVar80 = (uint *)((ulong)puVar39 >> ((ulong)puVar66 & 0x3f));
            bVar14 = (long)puVar39 < 0;
            puVar39 = puVar80;
            if (bVar14) {
              puVar39 = (uint *)(-1L << (-(long)puVar66 & 0x3fU) | (ulong)puVar80);
            }
          }
        }
        else {
          puVar39 = (uint *)-(ulong)((long)puVar39 < 0 && bVar8 != 0x57);
        }
      }
      local_1d0[lVar56 * 7] = puVar39;
      puVar48 = local_1d0 + lVar56 * 7;
      uVar42 = (ushort)puVar48[1];
      goto code_r0x00fe2b98;
    }
    if ((*(ushort *)(local_1d0 + lVar56 * 7 + 1) & 0x2460) == 0) {
      *(ushort *)(local_1d0 + lVar56 * 7 + 1) = 1;
    }
    else {
      FUN_00fdb73c(local_1d0 + lVar56 * 7);
    }
    goto code_r0x00fe17ac;
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
    lVar40 = (long)*(int *)(pbVar68 + 4);
    puVar48 = local_1d0 + lVar40 * 7;
    puVar77 = puVar48 + 1;
    uVar42 = (ushort)*puVar77;
    uVar58 = uVar42 & 0xc;
    if ((uVar42 & 0xc) == 0) {
      if ((uVar42 & 0x12) == 0) {
        uVar58 = 0;
      }
      else {
        uVar58 = func_0x00fe9848(puVar48);
      }
    }
    lVar59 = (long)*(int *)(pbVar68 + 8);
    plVar64 = local_1d0 + lVar59 * 7;
    puVar72 = (ushort *)(plVar64 + 1);
    uVar42 = *puVar72;
    uVar36 = uVar42 & 0xc;
    if ((uVar42 & 0xc) == 0) {
      if ((uVar42 & 0x12) == 0) {
        uVar36 = 0;
      }
      else {
        uVar36 = func_0x00fe9848(plVar64);
        uVar42 = *puVar72;
      }
    }
    lVar56 = (long)*(int *)(pbVar68 + 0xc);
    plVar62 = local_1d0 + lVar56 * 7;
    if ((((ushort)*puVar77 | uVar42) & 1) != 0) goto code_r0x00fe1dd8;
    if (((uVar58 & uVar36) >> 2 & 1) == 0) {
      bVar14 = false;
      uVar42 = (ushort)*puVar77;
      if ((uVar42 >> 3 & 1) != 0) goto code_r0x00fe160c;
code_r0x00fe065c:
      if ((uVar42 >> 2 & 1) == 0) {
        if ((uVar42 & 0x12) == 0) {
          puVar39 = (uint *)0x0;
          uVar42 = *puVar72;
          goto joined_r0x00fe1ce8;
        }
        uStack_190 = (uint *)0x0;
        FUN_00fdbb0c(local_1d0[lVar40 * 7 + 2],&uStack_190,
                     *(undefined4 *)((long)local_1d0 + lVar40 * 0x38 + 0xc),
                     *(undefined1 *)((long)local_1d0 + lVar40 * 0x38 + 10));
        uVar42 = *puVar72;
        puVar39 = uStack_190;
      }
      else {
        uVar42 = *puVar72;
        puVar39 = (uint *)(double)(long)*puVar48;
      }
      if ((uVar42 >> 3 & 1) == 0) goto code_r0x00fe1618;
code_r0x00fe1cec:
      puVar80 = (uint *)*plVar64;
    }
    else {
      uStack_68 = *plVar64;
      uVar73 = *puVar48;
      switch(*pbVar68) {
      case 0x59:
        if ((long)uVar73 < 0) {
          if ((-1 < uStack_68) || (-0x7fffffffffffffff - uStack_68 <= (long)(uVar73 + 1)))
          goto code_r0x00fe2a68;
        }
        else if ((uStack_68 < 1) || (uVar73 <= 0x7fffffffffffffffU - uStack_68)) {
code_r0x00fe2a68:
          lVar40 = uStack_68 + uVar73;
          goto code_r0x00fe2a6c;
        }
        goto code_r0x00fe1600;
      case 0x5a:
        iVar20 = func_0x00fe3d54(&uStack_68);
        break;
      case 0x5b:
        iVar20 = func_0x00fe3dd8(&uStack_68);
        break;
      case 0x5c:
        if (uVar73 == 0) goto code_r0x00fe1dd8;
        if ((uVar73 == 0xffffffffffffffff) && (uStack_68 == -0x8000000000000000))
        goto code_r0x00fe1600;
        lVar40 = 0;
        if (uVar73 != 0) {
          lVar40 = uStack_68 / (long)uVar73;
        }
code_r0x00fe2a6c:
        uStack_68 = lVar40;
        goto code_r0x00fe2a70;
      default:
        if (uVar73 != 0) {
          if (uVar73 == 0xffffffffffffffff) {
            uVar73 = 1;
          }
          lVar40 = 0;
          if (uVar73 != 0) {
            lVar40 = uStack_68 / (long)uVar73;
          }
          lVar40 = uStack_68 - lVar40 * uVar73;
          goto code_r0x00fe2a6c;
        }
        goto code_r0x00fe1dd8;
      }
      if (iVar20 == 0) {
code_r0x00fe2a70:
        *plVar62 = uStack_68;
        *(ushort *)(local_1d0 + lVar56 * 7 + 1) =
             *(ushort *)(local_1d0 + lVar56 * 7 + 1) & 0xbe00 | 4;
        goto LAB_00fdd250;
      }
code_r0x00fe1600:
      bVar14 = true;
      uVar42 = (ushort)*puVar77;
      if ((uVar42 >> 3 & 1) == 0) goto code_r0x00fe065c;
code_r0x00fe160c:
      puVar39 = (uint *)*puVar48;
      uVar42 = *puVar72;
joined_r0x00fe1ce8:
      if ((uVar42 >> 3 & 1) != 0) goto code_r0x00fe1cec;
code_r0x00fe1618:
      if ((uVar42 >> 2 & 1) == 0) {
        if ((uVar42 & 0x12) == 0) {
          puVar80 = (uint *)0x0;
        }
        else {
          uStack_190 = (uint *)0x0;
          FUN_00fdbb0c(local_1d0[lVar59 * 7 + 2],&uStack_190,
                       *(undefined4 *)((long)local_1d0 + lVar59 * 0x38 + 0xc),
                       *(undefined1 *)((long)local_1d0 + lVar59 * 0x38 + 10));
          puVar80 = uStack_190;
        }
      }
      else {
        puVar80 = (uint *)(double)*plVar64;
      }
    }
    switch(*pbVar68) {
    case 0x59:
      puStack_1c8 = (uint *)((double)puVar39 + (double)puVar80);
      break;
    case 0x5a:
      puStack_1c8 = (uint *)((double)puVar80 - (double)puVar39);
      break;
    case 0x5b:
      puStack_1c8 = (uint *)((double)puVar39 * (double)puVar80);
      break;
    case 0x5c:
      if ((double)puVar39 == 0.0) {
code_r0x00fe1dd8:
        if ((*(ushort *)(local_1d0 + lVar56 * 7 + 1) & 0x2460) == 0) {
          *(ushort *)(local_1d0 + lVar56 * 7 + 1) = 1;
        }
        else {
          FUN_00fdb73c(plVar62);
        }
        goto LAB_00fdd250;
      }
      puStack_1c8 = (uint *)((double)puVar80 / (double)puVar39);
      break;
    default:
      lVar40 = (long)(double)puVar39;
      uStack_68 = (long)(double)puVar80;
      if (lVar40 == 0) goto code_r0x00fe1dd8;
      if (lVar40 == -1) {
        lVar40 = 1;
      }
      lVar59 = 0;
      if (lVar40 != 0) {
        lVar59 = uStack_68 / lVar40;
      }
      puStack_1c8 = (uint *)(double)(uStack_68 - lVar59 * lVar40);
    }
    uStack_190 = puStack_1c8;
    *plVar62 = (long)puStack_1c8;
    *(ushort *)(local_1d0 + lVar56 * 7 + 1) = *(ushort *)(local_1d0 + lVar56 * 7 + 1) & 0xbe00 | 8;
    if (bVar14 || ((uVar36 | uVar58) & 8) != 0) goto LAB_00fdd250;
    func_0x00fe3ea4(plVar62);
    uVar73 = 0;
    break;
  case 0x5e:
    lVar40 = (long)*(int *)(pbVar68 + 4);
    iVar20 = *(int *)(pbVar68 + 8);
    lVar59 = (long)iVar20;
    iVar16 = *(int *)(pbVar68 + 0xc);
    lVar56 = (long)iVar16;
    puVar30 = local_1d0 + lVar40 * 7;
    puVar29 = local_1d0 + lVar59 * 7;
    uVar76 = *(ushort *)(puVar30 + 1);
    puVar72 = (ushort *)(puVar29 + 1);
    uVar42 = *puVar72;
    if (((uVar42 | uVar76) & 1) == 0) {
      if ((uVar76 >> 0xe & 1) != 0) {
        iVar18 = FUN_00fb798c(puVar30);
        if (iVar18 != 0) goto LAB_00fdd07c;
        uVar42 = *puVar72;
      }
      if (((((uVar42 >> 0xe & 1) != 0) && (iVar18 = FUN_00fb798c(puVar29), iVar18 != 0)) ||
          (((*(ushort *)(puVar30 + 1) & 0x12) == 0 &&
           (iVar18 = FUN_00fdc670(puVar30,cVar5,0), iVar18 != 0)))) ||
         (((*puVar72 & 0x12) == 0 && (iVar18 = FUN_00fdc670(puVar29,cVar5,0), iVar18 != 0))))
      goto LAB_00fdd07c;
      piVar60 = (int *)((long)local_1d0 + lVar40 * 0x38 + 0xc);
      piVar67 = (int *)((long)local_1d0 + lVar59 * 0x38 + 0xc);
      lVar61 = (long)*piVar67 + (long)*piVar60;
      iVar18 = (int)lVar61;
      if ((int)puVar4[0x1a] < iVar18) goto code_r0x00fe39a4;
      iVar17 = FUN_00fdb8f8(local_1d0 + lVar56 * 7,iVar18 + 2,iVar16 == iVar20);
      if (iVar17 != 0) goto LAB_00fdd07c;
      puVar72 = (ushort *)(local_1d0 + lVar56 * 7 + 1);
      *puVar72 = *puVar72 & 0xbe00 | 2;
      if (iVar16 != iVar20) {
        memcpy((void *)local_1d0[lVar56 * 7 + 2],(void *)local_1d0[lVar59 * 7 + 2],(long)*piVar67);
      }
      memcpy((void *)(local_1d0[lVar56 * 7 + 2] + (long)*piVar67),(void *)local_1d0[lVar40 * 7 + 2],
             (long)*piVar60);
      uVar73 = 0;
      *(undefined1 *)(local_1d0[lVar56 * 7 + 2] + lVar61) = 0;
      *(undefined1 *)(lVar61 + local_1d0[lVar56 * 7 + 2] + 1) = 0;
      uVar42 = *puVar72;
      *(int *)((long)local_1d0 + lVar56 * 0x38 + 0xc) = iVar18;
      *puVar72 = uVar42 | 0x200;
      *(char *)((long)local_1d0 + lVar56 * 0x38 + 10) = cVar5;
    }
    else {
      if ((*(ushort *)(local_1d0 + lVar56 * 7 + 1) & 0x2460) != 0) {
        FUN_00fdb73c(local_1d0 + lVar56 * 7);
        goto code_r0x00fe32f8;
      }
      uVar73 = 0;
      *(ushort *)(local_1d0 + lVar56 * 7 + 1) = 1;
    }
    break;
  case 0x5f:
    puVar29 = *(undefined8 **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    uVar26 = func_0x00fe62a4(*puVar29);
    uVar73 = uVar26 & 0xffffffff;
    *(undefined4 *)(puVar29 + 10) = 0;
    if (((((int)uVar26 == 0) && (*(code **)(puVar4 + 0x44) != (code *)0x0)) &&
        (*(long *)(pbVar68 + 0x10) != 0)) && ((*(byte *)((long)puVar29 + 0x27) >> 2 & 1) != 0)) {
      (**(code **)(puVar4 + 0x44))
                (*(undefined8 *)(puVar4 + 0x42),9,
                 *(undefined8 *)
                  (*(long *)(puVar4 + 8) + (long)*(char *)((long)puVar29 + 0x24) * 0x20),
                 *(long *)(pbVar68 + 0x10),puVar29[8]);
    }
    if ((pbVar68[8] & 1) != 0) goto code_r0x00fdf200;
    break;
  case 0x60:
    iVar20 = *(int *)(pbVar68 + 4);
    plVar64 = local_1d0 + (long)*(int *)(pbVar68 + 8) * 7;
    puVar72 = (ushort *)(plVar64 + 1);
    if ((*puVar72 & 0x2460) == 0) {
      *puVar72 = 1;
    }
    else {
      FUN_00fdb73c(plVar64);
    }
    if ((*(ushort *)(local_1d0 + (long)iVar20 * 7 + 1) & 1) == 0) {
      *puVar72 = 4;
      uVar73 = func_0x00fb7cb8(local_1d0 + (long)iVar20 * 7);
      puVar39 = (uint *)~uVar73;
      goto code_r0x00fe1038;
    }
    goto LAB_00fdd250;
  case 0x61:
    lVar59 = (long)*(int *)(pbVar68 + 8);
    lVar40 = *plVar55;
    lVar56 = lVar40 + lVar59 * 0x38;
    puVar72 = (ushort *)(lVar56 + 8);
    if ((*puVar72 & 0x2460) != 0) {
      FUN_00fdb73c(lVar56);
    }
    *puVar72 = 4;
    pcVar34 = *(char **)(pbVar68 + 0x10);
    *pbVar68 = 0x1b;
    if (pcVar34 == (char *)0x0) {
      uVar58 = 0;
    }
    else {
      uVar58 = 0xffffffff;
      pcVar44 = pcVar34;
      do {
        cVar41 = *pcVar44;
        uVar58 = uVar58 + 1;
        pcVar44 = pcVar44 + 1;
      } while (cVar41 != '\0');
      uVar58 = uVar58 & 0x3fffffff;
    }
    *(uint *)(pbVar68 + 4) = uVar58;
    if (cVar5 == '\x01') {
      uVar73 = 0;
    }
    else {
      uVar58 = FUN_00fb8048(lVar56,pcVar34,0xffffffff,1,0);
      if (uVar58 == 0x12) goto code_r0x00fe39a4;
      uVar73 = (ulong)uVar58;
      uVar42 = *puVar72;
      if (((uVar42 >> 1 & 1) != 0) && (*(char *)(lVar40 + lVar59 * 0x38 + 10) != cVar5)) {
        iVar20 = FUN_00fdc780(lVar56,cVar5);
        if (iVar20 != 0) goto LAB_00fdd07c;
        uVar42 = *puVar72;
      }
      *puVar72 = uVar42 | 0x800;
      *(undefined4 *)(lVar40 + lVar59 * 0x38 + 0x20) = 0;
      if (pbVar68[1] == 0xff) {
        FUN_00faf0e0(puVar4,*(undefined8 *)(pbVar68 + 0x10));
      }
      lVar40 = lVar40 + lVar59 * 0x38;
      pbVar68[1] = 0xff;
      *(undefined8 *)(pbVar68 + 0x10) = *(undefined8 *)(lVar40 + 0x10);
      uVar58 = *(uint *)(lVar40 + 0xc);
      *(uint *)(pbVar68 + 4) = uVar58;
    }
    if ((int)uVar58 <= (int)puVar4[0x1a]) goto code_r0x00fe0e48;
    goto code_r0x00fe39a4;
  case 0x62:
    uVar58 = *(uint *)(param_1 + 0x12);
    uVar73 = 0;
    puVar4[0x18] = uVar58;
    puVar4[0x19] = puVar4[0x19] + uVar58;
    *(undefined4 *)(param_1 + 0x12) = 0;
    break;
  case 99:
    uStack_190 = (uint *)((ulong)uStack_190._4_4_ << 0x20);
    uVar73 = func_0x00fe6554(*(undefined8 *)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8),
                             local_1d0 + (long)*(int *)(pbVar68 + 0xc) * 7,
                             *(undefined4 *)(pbVar68 + 0x10),&uStack_190);
    uVar73 = uVar73 & 0xffffffff;
    uVar36 = (uint)uStack_190;
joined_r0x00fddc74:
    if (uVar36 != 0) {
code_r0x00fe28e8:
      lVar40 = (long)*(int *)(pbVar68 + 8);
code_r0x00fe28ec:
      pbVar68 = pbVar70 + lVar40 * 0x18 + -0x18;
    }
    break;
  case 100:
    uVar73 = func_0x00fe6678(*(undefined8 *)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8),
                             local_1d0 + (long)*(int *)(pbVar68 + 8) * 7);
    uVar73 = uVar73 & 0xffffffff;
    *(undefined4 *)(*(long *)(*plVar1 + (long)*(int *)(pbVar68 + 0xc) * 8) + 0x50) = 0;
    break;
  case 0x65:
  case 0x66:
    lVar40 = (long)*(int *)(pbVar68 + 8);
    puVar29 = *(undefined8 **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    uVar27 = *puVar29;
    if ((*(byte *)((long)puVar29 + 0x27) >> 2 & 1) == 0) {
      FUN_00fd6024(uVar27,&uStack_190);
      if ((long)uStack_190 <= (long)(int)puVar4[0x1a]) {
        puStack_1c8 = (uint *)CONCAT44(puStack_1c8._4_4_,(int)uStack_190);
        puVar39 = uStack_190;
        goto code_r0x00fe0230;
      }
    }
    else {
      func_0x00fe43dc(uVar27,&puStack_1c8);
      puVar39 = (uint *)((ulong)puStack_1c8 & 0xffffffff);
      if ((uint)puStack_1c8 <= puVar4[0x1a]) {
code_r0x00fe0230:
        uVar36 = (uint)puVar39;
        uVar58 = uVar36;
        if (uVar36 < 0x21) {
          uVar58 = 0x20;
        }
        if (*(int *)(local_1d0 + lVar40 * 7 + 4) < (int)uVar58) {
          iVar20 = FUN_00fdb8f8(local_1d0 + lVar40 * 7,uVar58,0);
          if (iVar20 != 0) goto LAB_00fdd07c;
          uVar42 = *(ushort *)(local_1d0 + lVar40 * 7 + 1);
          uVar32 = local_1d0[lVar40 * 7 + 2];
        }
        else {
          uVar42 = 0;
          uVar32 = local_1d0[lVar40 * 7 + 3];
          local_1d0[lVar40 * 7 + 2] = uVar32;
        }
        *(uint *)((long)local_1d0 + lVar40 * 0x38 + 0xc) = uVar36;
        *(ushort *)(local_1d0 + lVar40 * 7 + 1) = uVar42 & 0xbe00 | 0x10;
        if ((*(byte *)((long)puVar29 + 0x27) >> 2 & 1) == 0) {
          uVar73 = FUN_00fd64a0();
        }
        else {
          uVar73 = FUN_00fbd7c4(uVar27,0,(ulong)puStack_1c8 & 0xffffffff,uVar32);
        }
        uVar73 = uVar73 & 0xffffffff;
        puVar29 = local_1d0 + lVar40 * 7;
        cVar41 = '\x01';
        goto code_r0x00fe03f8;
      }
    }
code_r0x00fe39a4:
    FUN_00fdb174(plVar2,puVar4,"string or blob too big");
    uVar73 = 0x12;
    goto LAB_00fdd0ec;
  case 0x67:
    puVar29 = (undefined8 *)(*plVar55 + (long)*(int *)(pbVar68 + 8) * 0x38);
    puVar72 = (ushort *)(puVar29 + 1);
    if ((*puVar72 & 0x2460) != 0) {
      FUN_00fdb73c(puVar29);
    }
    *puVar72 = 4;
    plVar64 = *(long **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    if (*(char *)((long)plVar64 + 0x25) == '\0') {
      if (*(char *)((long)plVar64 + 0x26) == '\0') {
        puVar30 = (undefined8 *)plVar64[6];
        if (puVar30 == (undefined8 *)0x0) {
          lVar40 = *plVar64;
          if (*(char *)(lVar40 + 0x6d) != '\x01') {
            uVar36 = FUN_00fe9c70(plVar64);
            if (uVar36 != 0) goto code_r0x00fe3a38;
            if (*(char *)((long)plVar64 + 0x25) != '\0') goto code_r0x00fdf3a4;
            lVar40 = *plVar64;
          }
          FUN_00fd6024(lVar40,&uStack_190);
          uVar73 = 0;
        }
        else {
          plVar64 = (long *)*puVar30;
          uVar73 = (**(code **)(*plVar64 + 0x60))(puVar30,&uStack_190);
          uVar73 = uVar73 & 0xffffffff;
          FUN_00fdb384(param_1,plVar64);
        }
      }
      else {
        uVar73 = 0;
        uStack_190 = (uint *)plVar64[8];
      }
      *puVar29 = uStack_190;
    }
    else {
code_r0x00fdf3a4:
      uVar73 = 0;
      *puVar72 = 1;
    }
    break;
  case 0x68:
    plVar64 = *(long **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    *(undefined1 *)((long)plVar64 + 0x25) = 1;
    *(undefined4 *)(plVar64 + 10) = 0;
    if (*plVar64 == 0) goto LAB_00fdd250;
    FUN_00fd84fc();
    uVar73 = 0;
    break;
  case 0x69:
    puVar29 = *(undefined8 **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    uStack_190 = (uint *)((ulong)uStack_190._4_4_ << 0x20);
    uVar73 = FUN_00fe5ba8(*puVar29,&uStack_190);
    *(undefined1 *)((long)puVar29 + 0x26) = 0;
    *(undefined4 *)(puVar29 + 10) = 0;
    uVar73 = uVar73 & 0xffffffff;
    *(char *)((long)puVar29 + 0x25) = (char)uStack_190;
    *(undefined4 *)(puVar29 + 3) = *(undefined4 *)(pbVar68 + 0xc);
    uVar58 = (uint)uStack_190;
    if (*(int *)(pbVar68 + 8) < 1) break;
    goto joined_r0x00fdf430;
  case 0x6a:
  case 0x6b:
    *(int *)(param_1 + 0x15) = (int)param_1[0x15] + 1;
  case 0x6c:
    puVar29 = *(undefined8 **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    uStack_194 = 1;
    lVar40 = puVar29[9];
    if (lVar40 == 0) {
      uVar73 = func_0x00fe674c(*puVar29,&uStack_194);
      uVar73 = uVar73 & 0xffffffff;
      *(undefined1 *)((long)puVar29 + 0x26) = 0;
      *(undefined4 *)(puVar29 + 10) = 0;
      *(char *)((long)puVar29 + 0x25) = (char)uStack_194;
      uVar36 = uStack_194;
      goto joined_r0x00fddc74;
    }
    if (*(char *)(lVar40 + 0x58) != '\0') {
      uVar73 = FUN_00fee610(lVar40);
      uVar26 = (ulong)*(byte *)(lVar40 + 0x5b);
      uVar73 = uVar73 & 0xffffffff;
      if (uVar26 != 0) {
        uVar53 = uVar26 + 1;
        lVar59 = lVar40 + uVar26 * 0x68 + -8;
        do {
          uVar58 = FUN_00fdaee0(lVar59);
          uVar53 = uVar53 - 1;
          if ((uint)uVar73 != 0) {
            uVar58 = (uint)uVar73;
          }
          uVar73 = (ulong)uVar58;
          lVar59 = lVar59 + -0x68;
        } while (1 < uVar53);
      }
      if ((int)uVar73 != 0) goto code_r0x00fe1748;
      uVar27 = *(undefined8 *)(*(long *)(lVar40 + 0x70) + 0x20);
      pcVar43 = (code *)&LAB_00fee95c;
      if (*(char *)(lVar40 + 0x5c) != '\x02') {
        pcVar43 = FUN_00feeb38;
      }
      bVar15 = *(byte *)(lVar40 + 0x5b);
      uVar73 = (ulong)bVar15;
      pcVar3 = FUN_00fee7dc;
      if (*(char *)(lVar40 + 0x5c) != '\x01') {
        pcVar3 = pcVar43;
      }
      if (bVar15 == 0) {
code_r0x00fe1f08:
        puStack_260 = (uint *)0x0;
      }
      else {
        if (bVar15 == 1) {
          uVar53 = 0;
code_r0x00fe1e5c:
          lVar59 = uVar73 - uVar53;
          puVar30 = (undefined8 *)(lVar40 + uVar53 * 0x68 + 0xa0);
          do {
            lVar59 = lVar59 + -1;
            *puVar30 = pcVar3;
            puVar30 = puVar30 + 0xd;
          } while (lVar59 != 0);
        }
        else {
          uVar53 = uVar73 & 0xfe;
          puVar30 = (undefined8 *)(lVar40 + 0x108);
          uVar26 = uVar53;
          do {
            uVar26 = uVar26 - 2;
            puVar30[-0xd] = pcVar3;
            *puVar30 = pcVar3;
            puVar30 = puVar30 + 0x1a;
          } while (uVar26 != 0);
          if (uVar53 != uVar73) goto code_r0x00fe1e5c;
        }
        if (bVar15 < 2) goto code_r0x00fe1f08;
        uVar58 = 2;
        do {
          uVar36 = uVar58;
          uVar58 = uVar36 << 1;
        } while ((int)uVar36 < (int)(uint)bVar15);
        if ((DAT_0141bd78 != (code *)0x0) && (iVar20 = (*DAT_0141bd78)(100), iVar20 != 0)) {
code_r0x00fe3650:
          uVar73 = 7;
          goto code_r0x00fe3654;
        }
        sVar65 = (size_t)(int)(uVar36 * 0x54 + 0x20);
        puStack_260 = (uint *)FUN_00fafe64(sVar65);
        if (puStack_260 == (uint *)0x0) goto code_r0x00fe3650;
        memset(puStack_260,0,sVar65);
        *puStack_260 = uVar36;
        puStack_260[2] = 0;
        puStack_260[3] = 0;
        *(uint **)(puStack_260 + 4) = puStack_260 + 8 + (long)(int)uVar36 * 0x14;
        *(uint **)(puStack_260 + 6) = puStack_260 + 8;
      }
      uVar26 = 0;
code_r0x00fe1f2c:
      do {
        if (*(byte *)(lVar40 + 0x5b) <= uVar26) {
          if (*(char *)(lVar40 + 0x59) != '\0') {
            lVar56 = (ulong)*(byte *)(lVar40 + 0x5b) - 1;
            lVar59 = lVar40 + lVar56 * 0x68;
            plVar64 = (long *)(lVar59 + 0x78);
            if (*plVar64 == 0) {
              plVar62 = (long *)(lVar40 + lVar56 * 0x68 + 0x70);
              lVar56 = FUN_00fe58fc(*(undefined8 *)(*plVar62 + 0x28),0,0,&uStack_190);
              *plVar64 = lVar56;
              if (uStack_190 != (uint *)0x0) {
                uVar7 = *(undefined2 *)(*(long *)(*plVar62 + 0x28) + 6);
                *(undefined1 *)(lVar56 + 0xb) = 0;
                *(undefined2 *)(lVar56 + 8) = uVar7;
                goto code_r0x00fe2630;
              }
code_r0x00fe344c:
              if (puStack_260 != (uint *)0x0) {
                if (0 < (int)*puStack_260) {
                  lVar59 = 0;
                  lVar40 = 0;
                  do {
                    FUN_00fdaac8(*(long *)(puStack_260 + 6) + lVar59);
                    lVar40 = lVar40 + 1;
                    lVar59 = lVar59 + 0x50;
                  } while (lVar40 < (int)*puStack_260);
                }
                if (DAT_0141bbd8 == 0) {
                  pcVar43 = DAT_0141bc08;
code_r0x00fe364c:
                  (*pcVar43)(puStack_260);
                }
                else {
                  if (DAT_0146b5c8 != (uint *)0x0) {
                    (*DAT_0141bc60)();
                  }
                  iVar20 = (*DAT_0141bc18)(puStack_260);
                  DAT_0146b520 = DAT_0146b520 - iVar20;
                  DAT_0146b568 = DAT_0146b568 + -1;
                  (*DAT_0141bc08)(puStack_260);
                  if (DAT_0146b5c8 != (uint *)0x0) {
                    puStack_260 = DAT_0146b5c8;
                    pcVar43 = DAT_0141bc70;
                    goto code_r0x00fe364c;
                  }
                }
              }
              goto code_r0x00fe3650;
            }
code_r0x00fe2630:
            lVar56 = FUN_00fb9b4c(uVar27,0x50);
            *(long *)(lVar40 + 0x10) = lVar56;
            if (lVar56 == 0) goto code_r0x00fe344c;
            uVar26 = FUN_00fef29c(lVar59 + 0x60,puStack_260,(long *)(lVar56 + 0x48));
            uVar73 = uVar26 & 0xffffffff;
            if ((int)uVar26 == 0) {
              plVar64 = *(long **)(lVar56 + 0x48);
              *(undefined4 *)(plVar64 + 4) = 1;
              *(long *)(*plVar64 + 0x60) = *(long *)(*plVar64 + 0x60) - (long)(int)plVar64[3];
              bVar15 = *(byte *)(lVar40 + 0x5b);
              if (1 < bVar15) {
                uVar73 = (ulong)(bVar15 - 1);
                plVar64 = (long *)(*(long *)(puStack_260 + 6) + 0x48);
                do {
                  plVar62 = (long *)*plVar64;
                  if (plVar62 != (long *)0x0) {
                    *(undefined4 *)(plVar62 + 4) = 1;
                    *(long *)(*plVar62 + 0x60) = *(long *)(*plVar62 + 0x60) - (long)(int)plVar62[3];
                  }
                  uVar73 = uVar73 - 1;
                  plVar64 = plVar64 + 10;
                } while (uVar73 != 0);
              }
              if (bVar15 == 0) {
code_r0x00fe361c:
                uVar73 = FUN_00fef500(lVar56,2);
                uVar73 = uVar73 & 0xffffffff;
              }
              else {
                lVar59 = 0;
                uVar73 = 0;
                while (uVar58 = FUN_00fef414(*(long *)(puStack_260 + 6) + lVar59,1), uVar58 == 0) {
                  uVar73 = uVar73 + 1;
                  lVar59 = lVar59 + 0x50;
                  if (*(byte *)(lVar40 + 0x5b) <= uVar73) goto code_r0x00fe361c;
                }
                uVar73 = (ulong)uVar58;
              }
            }
            goto code_r0x00fe3654;
          }
          uVar58 = *puStack_260;
          *(long *)(puStack_260 + 2) = lVar40 + 0x60;
          if ((int)uVar58 < 1) goto code_r0x00fe3588;
          lVar59 = 0;
          goto code_r0x00fe307c;
        }
        lVar59 = lVar40 + uVar26 * 0x68;
        piVar60 = (int *)(lVar59 + 0x98);
        iVar20 = *piVar60;
        if (iVar20 == 0) {
          uVar26 = uVar26 + 1;
          goto code_r0x00fe1f2c;
        }
        lVar59 = lVar59 + 0x60;
        puStack_1c8 = (uint *)0x0;
        if (iVar20 < 0x11) {
code_r0x00fe1fb8:
          uStack_68 = 0;
          uVar73 = func_0x00fef748(lVar59,(long)iVar20,&uStack_68,&puStack_1c8);
          uVar73 = uVar73 & 0xffffffff;
        }
        else {
          iVar16 = -1;
          lVar56 = 0x10;
          iVar18 = 0;
          do {
            iVar17 = iVar18;
            lVar56 = lVar56 * 0x10;
            iVar16 = iVar16 + 1;
            iVar18 = iVar17 + 1;
          } while (lVar56 < iVar20);
          uStack_68 = 0;
          if (iVar20 < 0x11) goto code_r0x00fe1fb8;
          if ((DAT_0141bd78 == (code *)0x0) || (iVar20 = (*DAT_0141bd78)(100), iVar20 == 0)) {
            puVar39 = (uint *)FUN_00fafe64(0x560);
            if (puVar39 != (uint *)0x0) {
              memset(puVar39,0,0x560);
              puVar39[2] = 0;
              puVar39[3] = 0;
              *puVar39 = 0x10;
              *(uint **)(puVar39 + 4) = puVar39 + 0x148;
              *(uint **)(puVar39 + 6) = puVar39 + 8;
            }
          }
          else {
            puVar39 = (uint *)0x0;
          }
          iVar20 = *piVar60;
          uVar58 = 7;
          if (puVar39 != (uint *)0x0) {
            uVar58 = 0;
          }
          uVar73 = (ulong)uVar58;
          puStack_1c8 = puVar39;
          if ((0 < iVar20) && (puVar39 != (uint *)0x0)) {
            uVar58 = 0;
            iVar18 = 0;
            do {
              iVar20 = iVar20 - iVar18;
              if (0xf < iVar20) {
                iVar20 = 0x10;
              }
              auStack_80[0] = 0;
              uVar36 = func_0x00fef748(lVar59,iVar20,&uStack_68,auStack_80);
              if (uVar36 != 0) {
                uVar73 = (ulong)uVar36;
                goto joined_r0x00fe25c8;
              }
              uVar53 = FUN_00fef29c(lVar59,auStack_80[0],&uStack_190);
              uVar73 = uVar53 & 0xffffffff;
              if (iVar16 == 0) {
                puVar80 = puVar39;
                if ((int)uVar53 == 0) goto code_r0x00fe228c;
code_r0x00fe22b4:
                puVar80 = uStack_190;
                if (uStack_190 == (uint *)0x0) goto joined_r0x00fe25c8;
                if (uStack_190[8] != 0) {
                  FUN_00fdaee0(*(undefined8 *)uStack_190);
                  puVar66 = *(uint **)(puVar80 + 10);
                  if (puVar66 != (uint *)0x0) {
                    if (*(long *)puVar66 != 0) {
                      (**(code **)(*(long *)puVar66 + 8))(puVar66);
                      puVar66[0] = 0;
                      puVar66[1] = 0;
                    }
                    if (DAT_0141bbd8 == 0) {
                      pcVar43 = DAT_0141bc08;
                    }
                    else {
                      if (DAT_0146b5c8 != (uint *)0x0) {
                        (*DAT_0141bc60)();
                      }
                      iVar20 = (*DAT_0141bc18)(puVar66);
                      DAT_0146b520 = DAT_0146b520 - iVar20;
                      DAT_0146b568 = DAT_0146b568 + -1;
                      (*DAT_0141bc08)(puVar66);
                      if (DAT_0146b5c8 == (uint *)0x0) goto code_r0x00fe237c;
                      puVar66 = DAT_0146b5c8;
                      pcVar43 = DAT_0141bc70;
                    }
                    (*pcVar43)(puVar66);
                  }
code_r0x00fe237c:
                  puVar66 = *(uint **)(puVar80 + 0xe);
                  if (puVar66 != (uint *)0x0) {
                    if (*(long *)puVar66 != 0) {
                      (**(code **)(*(long *)puVar66 + 8))(puVar66);
                      puVar66[0] = 0;
                      puVar66[1] = 0;
                    }
                    if (DAT_0141bbd8 == 0) {
                      pcVar43 = DAT_0141bc08;
                    }
                    else {
                      if (DAT_0146b5c8 != (uint *)0x0) {
                        (*DAT_0141bc60)();
                      }
                      iVar20 = (*DAT_0141bc18)(puVar66);
                      DAT_0146b520 = DAT_0146b520 - iVar20;
                      DAT_0146b568 = DAT_0146b568 + -1;
                      (*DAT_0141bc08)(puVar66);
                      if (DAT_0146b5c8 == (uint *)0x0) goto code_r0x00fe2428;
                      puVar66 = DAT_0146b5c8;
                      pcVar43 = DAT_0141bc70;
                    }
                    (*pcVar43)(puVar66);
                  }
                }
code_r0x00fe2428:
                piVar67 = *(int **)(puVar80 + 2);
                if (piVar67 != (int *)0x0) {
                  if (0 < *piVar67) {
                    lVar61 = 0;
                    lVar56 = 0;
                    do {
                      FUN_00fdaac8(*(long *)(piVar67 + 6) + lVar61);
                      lVar56 = lVar56 + 1;
                      lVar61 = lVar61 + 0x50;
                    } while (lVar56 < *piVar67);
                  }
                  if (DAT_0141bbd8 == 0) {
                    (*DAT_0141bc08)(piVar67);
                  }
                  else {
                    if (DAT_0146b5c8 != (uint *)0x0) {
                      (*DAT_0141bc60)();
                    }
                    iVar20 = (*DAT_0141bc18)(piVar67);
                    DAT_0146b520 = DAT_0146b520 - iVar20;
                    DAT_0146b568 = DAT_0146b568 + -1;
                    (*DAT_0141bc08)(piVar67);
                    if (DAT_0146b5c8 != (uint *)0x0) {
                      (*DAT_0141bc70)();
                    }
                  }
                }
                if (DAT_0141bbd8 == 0) {
                  pcVar43 = DAT_0141bc08;
                }
                else {
                  if (DAT_0146b5c8 != (uint *)0x0) {
                    (*DAT_0141bc60)();
                  }
                  iVar20 = (*DAT_0141bc18)(puVar80);
                  DAT_0146b520 = DAT_0146b520 - iVar20;
                  DAT_0146b568 = DAT_0146b568 + -1;
                  (*DAT_0141bc08)(puVar80);
                  if (DAT_0146b5c8 == (uint *)0x0) goto code_r0x00fe2584;
                  puVar80 = DAT_0146b5c8;
                  pcVar43 = DAT_0141bc70;
                }
                (*pcVar43)(puVar80);
              }
              else {
                iVar20 = 1;
                iVar37 = iVar17;
                do {
                  iVar20 = iVar20 << 4;
                  iVar37 = iVar37 + -1;
                } while (iVar37 != 0);
                puVar80 = puVar39;
                iVar37 = iVar17;
                if ((int)uVar53 != 0) goto code_r0x00fe22b4;
                do {
                  iVar21 = 0;
                  if (iVar20 != 0) {
                    iVar21 = (int)uVar58 / iVar20;
                  }
                  plVar64 = (long *)(*(long *)(puVar80 + 6) + (long)(iVar21 % 0x10) * 0x50 + 0x48);
                  lVar56 = *plVar64;
                  if (lVar56 == 0) {
                    if (((DAT_0141bd78 != (code *)0x0) &&
                        (iVar21 = (*DAT_0141bd78)(100), iVar21 != 0)) ||
                       (puVar24 = (undefined4 *)FUN_00fafe64(0x560), puVar24 == (undefined4 *)0x0))
                    {
                      uVar73 = 7;
                      goto code_r0x00fe22b4;
                    }
                    memset(puVar24,0,0x560);
                    *puVar24 = 0x10;
                    *(undefined4 **)(puVar24 + 4) = puVar24 + 0x148;
                    *(undefined4 **)(puVar24 + 6) = puVar24 + 8;
                    *(undefined8 *)(puVar24 + 2) = 0;
                    uVar36 = FUN_00fef29c(lVar59,puVar24,plVar64);
                    if (uVar36 != 0) {
                      uVar73 = (ulong)uVar36;
                      goto code_r0x00fe22b4;
                    }
                    lVar56 = *plVar64;
                  }
                  iVar20 = iVar20 >> 4;
                  iVar37 = iVar37 + -1;
                  puVar80 = *(uint **)(lVar56 + 8);
                } while (iVar37 != 0);
code_r0x00fe228c:
                uVar73 = 0;
                *(uint **)(*(long *)(puVar80 + 6) + (ulong)(uVar58 & 0xf) * 0x50 + 0x48) =
                     uStack_190;
              }
code_r0x00fe2584:
              iVar20 = *piVar60;
              iVar18 = iVar18 + 0x10;
            } while ((iVar18 < iVar20) && (uVar58 = uVar58 + 1, (int)uVar73 == 0));
          }
        }
        puVar39 = puStack_1c8;
        if ((int)uVar73 == 0) {
          if (puStack_260 == (uint *)0x0) {
            uVar73 = 0;
            puStack_260 = puStack_1c8;
          }
          else {
            uVar73 = FUN_00fef29c(lVar59,puStack_1c8,
                                  *(long *)(puStack_260 + 6) + uVar26 * 0x50 + 0x48);
            uVar73 = uVar73 & 0xffffffff;
          }
        }
        else {
joined_r0x00fe25c8:
          if (puVar39 != (uint *)0x0) {
            if (0 < (int)*puVar39) {
              lVar56 = 0;
              lVar59 = 0;
              do {
                FUN_00fdaac8(*(long *)(puVar39 + 6) + lVar56);
                lVar59 = lVar59 + 1;
                lVar56 = lVar56 + 0x50;
              } while (lVar59 < (int)*puVar39);
            }
            if (DAT_0141bbd8 == 0) {
              pcVar43 = DAT_0141bc08;
            }
            else {
              if (DAT_0146b5c8 != (uint *)0x0) {
                (*DAT_0141bc60)();
              }
              iVar20 = (*DAT_0141bc18)(puVar39);
              DAT_0146b520 = DAT_0146b520 - iVar20;
              DAT_0146b568 = DAT_0146b568 + -1;
              (*DAT_0141bc08)(puVar39);
              if (DAT_0146b5c8 == (uint *)0x0) goto code_r0x00fe20e4;
              puVar39 = DAT_0146b5c8;
              pcVar43 = DAT_0141bc70;
            }
            (*pcVar43)(puVar39);
          }
        }
code_r0x00fe20e4:
        uVar26 = uVar26 + 1;
      } while ((int)uVar73 == 0);
      if (puStack_260 != (uint *)0x0) {
        if (0 < (int)*puStack_260) {
          lVar59 = 0;
          lVar40 = 0;
          do {
            FUN_00fdaac8(*(long *)(puStack_260 + 6) + lVar59);
            lVar40 = lVar40 + 1;
            lVar59 = lVar59 + 0x50;
          } while (lVar40 < (int)*puStack_260);
        }
        if (DAT_0141bbd8 == 0) {
          (*DAT_0141bc08)(puStack_260);
        }
        else {
          if (DAT_0146b5c8 != (uint *)0x0) {
            (*DAT_0141bc60)();
          }
          iVar20 = (*DAT_0141bc18)(puStack_260);
          DAT_0146b520 = DAT_0146b520 - iVar20;
          DAT_0146b568 = DAT_0146b568 + -1;
          (*DAT_0141bc08)(puStack_260);
          if (DAT_0146b5c8 != (uint *)0x0) {
            (*DAT_0141bc70)();
          }
        }
      }
      goto code_r0x00fe3654;
    }
    if (*(long *)(lVar40 + 0x38) != 0) {
      uVar73 = FUN_00fee2d0(lVar40 + 0x60);
      uVar73 = uVar73 & 0xffffffff;
      goto code_r0x00fe3654;
    }
    uVar73 = 0;
code_r0x00fe1748:
    *(undefined1 *)((long)puVar29 + 0x25) = 1;
    goto code_r0x00fe28e8;
  case 0x6d:
  case 0x6e:
    lVar40 = (long)*(int *)(pbVar68 + 8);
    puVar29 = *(undefined8 **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    uVar27 = *puVar29;
    if ((pbVar68[3] & 1) != 0) {
      *(int *)(param_1 + 0x12) = (int)param_1[0x12] + 1;
    }
    if (((*(ushort *)(local_1d0 + lVar40 * 7 + 1) >> 0xe & 1) != 0) &&
       (uVar58 = FUN_00fb798c(local_1d0 + lVar40 * 7), uVar58 != 0)) {
      uVar73 = (ulong)uVar58;
      goto code_r0x00fe38d0;
    }
    if (puVar29[9] == 0) {
      if ((pbVar68[3] >> 4 & 1) == 0) {
        uVar38 = 0;
      }
      else {
        uVar38 = *(undefined4 *)(puVar29 + 3);
      }
      uVar73 = FUN_00fe5c7c(uVar27,local_1d0[lVar40 * 7 + 2],
                            (long)*(int *)((long)local_1d0 + lVar40 * 0x38 + 0xc),&DAT_002bc31a,0,0,
                            *(undefined4 *)(pbVar68 + 0xc),uVar38);
      uVar73 = uVar73 & 0xffffffff;
      *(undefined4 *)(puVar29 + 10) = 0;
    }
    else {
      uVar73 = func_0x00fe6874(puVar29,local_1d0 + lVar40 * 7);
      uVar73 = uVar73 & 0xffffffff;
    }
    break;
  case 0x6f:
    puVar29 = *(undefined8 **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    uVar27 = *puVar29;
    uStack_188._0_3_ = (uint3)(ushort)*(undefined4 *)(pbVar68 + 0xc);
    uStack_190 = (uint *)puVar29[2];
    uStack_180 = local_1d0 + (long)*(int *)(pbVar68 + 8) * 7;
    uVar73 = FUN_00fe51f4(uVar27,&uStack_190,0,0,&puStack_1c8);
    if ((int)uVar73 == 0 && (uint)puStack_1c8 == 0) {
      uVar73 = func_0x00fe62a4(uVar27);
    }
    uVar73 = uVar73 & 0xffffffff;
    *(undefined4 *)(puVar29 + 10) = 0;
    break;
  case 0x70:
    puVar29 = (undefined8 *)(*plVar55 + (long)*(int *)(pbVar68 + 8) * 0x38);
    puVar72 = (ushort *)(puVar29 + 1);
    if ((*puVar72 & 0x2460) != 0) {
      FUN_00fdb73c(puVar29);
    }
    plVar64 = *(long **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    lVar40 = *plVar64;
    *puVar72 = 1;
    if ((*(char *)(lVar40 + 0x6d) != '\x01') && (uVar36 = FUN_00fe9c70(plVar64), uVar36 != 0))
    goto code_r0x00fe3a38;
    lVar59 = uStack_68;
    if (*(char *)((long)plVar64 + 0x25) == '\0') {
      uStack_190 = (uint *)0x0;
      uVar36 = func_0x00fe6acc(puVar4,lVar40,&uStack_190);
      if (uVar36 != 0) goto code_r0x00fe3a38;
      *puVar29 = uStack_190;
      *puVar72 = 4;
      lVar59 = uStack_68;
    }
code_r0x00fe2910:
    uStack_68 = lVar59;
    uVar73 = 0;
    break;
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
    plVar64 = *(long **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    puStack_1b8 = local_1d0 + (long)*(int *)(pbVar68 + 0xc) * 7;
    puStack_1c8 = (uint *)plVar64[2];
    uStack_1c0 = CONCAT62(CONCAT51(uStack_1c0._3_5_,-(uVar36 < 0x73)),
                          (short)*(undefined4 *)(pbVar68 + 0x10));
    lVar40 = *plVar64;
    if (*(short *)(lVar40 + 0x48) == 0) {
      lVar59 = *(long *)(lVar40 + (long)*(short *)(lVar40 + 0x70) * 8 + 0xa0);
      puVar75 = (undefined1 *)
                (*(long *)(lVar59 + 0x60) +
                (ulong)*(ushort *)(lVar40 + (long)*(short *)(lVar40 + 0x70) * 2 + 0x72) * 2);
      FUN_00fd60ac(lVar59,*(long *)(lVar59 + 0x50) +
                          (ulong)(CONCAT11(*puVar75,puVar75[1]) & *(ushort *)(lVar59 + 0x14)),
                   (long *)(lVar40 + 0x30));
      *(byte *)(lVar40 + 0x6c) = *(byte *)(lVar40 + 0x6c) | 2;
    }
    lVar40 = *(long *)(lVar40 + 0x30);
    if (lVar40 - 0x80000000U < 0xffffffff80000001) {
      uVar73 = 0xb;
      FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0x10d0e,
                   "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
      iVar20 = 0;
    }
    else {
      uStack_188 = (long *)((ulong)uStack_188 & 0xffffffffffff0000);
      uStack_170 = uStack_170 & 0xffffffff00000000;
      uStack_168 = puVar4;
      uVar26 = FUN_00fe4458(*plVar64,0,lVar40,1,&uStack_190);
      uVar73 = uVar26 & 0xffffffff;
      if ((int)uVar26 == 0) {
        iVar20 = FUN_00fea920(uStack_188._4_4_,uStack_180,&puStack_1c8,0);
        if (((ulong)uStack_188 & 0x2460) != 0 || (int)uStack_170 != 0) {
          FUN_00fdb6ec(&uStack_190);
          uVar73 = 0;
        }
      }
      else {
        iVar20 = 0;
      }
    }
    iVar16 = -iVar20;
    if ((*pbVar68 & 1) == 0) {
      iVar16 = iVar20 + 1;
    }
    if (0 < iVar16) goto code_r0x00fe28e8;
    break;
  case 0x75:
    plVar64 = (long *)(*plVar55 + (long)*(int *)(pbVar68 + 8) * 0x38);
    puVar72 = (ushort *)(plVar64 + 1);
    if ((*puVar72 & 0x2460) != 0) {
      FUN_00fdb73c(plVar64);
    }
    *puVar72 = 1;
    if ((int)(puVar4[0x2d] + 1) < (int)puVar4[0x2a]) {
      uVar73 = 6;
      *(undefined1 *)((long)param_1 + 0x8a) = 2;
    }
    else {
      iVar20 = *(int *)(pbVar68 + 0xc);
      uStack_190 = (uint *)((ulong)uStack_190 & 0xffffffff00000000);
      uVar26 = func_0x00fe6d04(*(undefined8 *)(*(long *)(puVar4 + 8) + (long)iVar20 * 0x20 + 8),
                               *(undefined4 *)(pbVar68 + 4),&uStack_190);
      uVar73 = uVar26 & 0xffffffff;
      *puVar72 = 4;
      *plVar64 = (long)(int)(uint)uStack_190;
      if (((int)uVar26 == 0) && ((uint)uStack_190 != 0)) {
        func_0x00fe7040(puVar4,iVar20,(long)(int)(uint)uStack_190,*(undefined4 *)(pbVar68 + 4));
        uVar73 = 0;
        local_1dc = iVar20 + 1;
      }
    }
    break;
  case 0x76:
    uStack_190 = (uint *)((ulong)uStack_190._4_4_ << 0x20);
    puVar29 = (undefined8 *)0x0;
    if (*(int *)(pbVar68 + 0xc) != 0) {
      puVar29 = &uStack_190;
    }
    uVar73 = FUN_00fe70a4(*(undefined8 *)
                           (*(long *)(puVar4 + 8) + (long)*(int *)(pbVar68 + 8) * 0x20 + 8),
                          *(undefined4 *)(pbVar68 + 4),puVar29);
    uVar58 = *(uint *)(pbVar68 + 0xc);
    uVar73 = uVar73 & 0xffffffff;
    if (uVar58 != 0) {
      *(uint *)(param_1 + 0x12) = (int)param_1[0x12] + (uint)uStack_190;
      if (0 < (int)uVar58) {
        local_1d0[(ulong)uVar58 * 7] = local_1d0[(ulong)uVar58 * 7] + (long)(int)(uint)uStack_190;
      }
    }
    break;
  case 0x77:
    puVar29 = *(undefined8 **)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    if (puVar29[9] == 0) {
      puVar29 = (undefined8 *)*puVar29;
      uVar73 = FUN_00fe70a4(*puVar29,*(undefined4 *)(puVar29 + 0xc),0);
      uVar73 = uVar73 & 0xffffffff;
    }
    else {
      FUN_00fda638(puVar4);
      uVar73 = 0;
    }
    break;
  case 0x78:
  case 0x79:
    plVar64 = (long *)(*plVar55 + (long)*(int *)(pbVar68 + 8) * 0x38);
    if ((*(ushort *)(plVar64 + 1) & 0x2460) != 0) {
      FUN_00fdb73c(plVar64);
      uVar58 = (uint)*pbVar68;
    }
    *(ushort *)(plVar64 + 1) = 4;
    uStack_190 = (uint *)((ulong)uStack_190 & 0xffffffff00000000);
    uVar38 = 1;
    if (uVar58 != 0x79) {
      uVar38 = 2;
    }
    uVar73 = func_0x00fe4be0(*(undefined8 *)
                              (*(long *)(puVar4 + 8) + (long)*(int *)(pbVar68 + 4) * 0x20 + 8),
                             &uStack_190,uVar38);
    uVar73 = uVar73 & 0xffffffff;
    puVar39 = (uint *)(long)(int)(uint)uStack_190;
    goto code_r0x00fe103c;
  case 0x7a:
    iVar20 = *(int *)(pbVar68 + 4);
    uStack_180 = (undefined8 *)CONCAT44(uStack_180._4_4_,iVar20);
    pcVar34 = "sqlite_temp_master";
    if ((long)iVar20 != 1) {
      pcVar34 = "sqlite_master";
    }
    uStack_190 = puVar4;
    uStack_188 = plVar2;
    lVar40 = FUN_00fbcaf4(puVar4,"SELECT name, rootpage, sql FROM \'%q\'.%s WHERE %s ORDER BY rowid"
                          ,*(undefined8 *)(*(long *)(puVar4 + 8) + (long)iVar20 * 0x20),pcVar34,
                          *(undefined8 *)(pbVar68 + 0x10));
    if (lVar40 == 0) {
      FUN_00fb6080(puVar4);
      goto LAB_00fdd07c;
    }
    *(undefined1 *)((long)puVar4 + 0xa1) = 1;
    uStack_180 = (undefined8 *)((ulong)uStack_180 & 0xffffffff);
    uVar36 = FUN_00fbe240(puVar4,lVar40,FUN_00fe71a4,&uStack_190,0);
    uVar58 = uStack_180._4_4_;
    if (uVar36 != 0) {
      uVar58 = uVar36;
    }
    uVar73 = (ulong)uVar58;
    FUN_00faf0e0(puVar4,lVar40);
    *(undefined1 *)((long)puVar4 + 0xa1) = 0;
    if ((uVar58 != 0) && (FUN_00fb6080(puVar4), uVar58 == 7)) goto LAB_00fdd07c;
    break;
  case 0x7b:
    uVar73 = FUN_00fe7530(puVar4,*(undefined4 *)(pbVar68 + 4));
    uVar73 = uVar73 & 0xffffffff;
    break;
  case 0x7c:
    FUN_00fe76b0(puVar4,*(undefined4 *)(pbVar68 + 4),*(undefined8 *)(pbVar68 + 0x10));
    uVar73 = 0;
    break;
  case 0x7d:
    FUN_00fe7704(puVar4,*(undefined4 *)(pbVar68 + 4),*(undefined8 *)(pbVar68 + 0x10));
    uVar73 = 0;
    break;
  case 0x7e:
    FUN_00fe77bc(puVar4,*(undefined4 *)(pbVar68 + 4),*(undefined8 *)(pbVar68 + 0x10));
    uVar73 = 0;
    break;
  case 0x7f:
    uVar58 = *(uint *)(pbVar68 + 8);
    puVar24 = (undefined4 *)
              FUN_00fbc850(puVar4,-(ulong)(uVar58 + 1 >> 0x1f) & 0xfffffffc00000000 |
                                  (ulong)(uVar58 + 1) << 2);
    if (puVar24 == (undefined4 *)0x0) goto LAB_00fdd07c;
    lVar40 = (long)*(int *)(pbVar68 + 4);
    lVar59 = (long)*(int *)(pbVar68 + 0xc);
    puVar29 = local_1d0 + lVar40 * 7;
    if ((int)uVar58 < 1) {
      uVar36 = 0;
    }
    else {
      lVar56 = 0;
      puVar78 = puVar24;
      do {
        uVar42 = *(ushort *)((long)puVar29 + lVar56 + 8);
        if ((uVar42 >> 2 & 1) == 0) {
          if ((uVar42 >> 3 & 1) == 0) {
            if ((uVar42 & 0x12) == 0) {
              uVar38 = 0;
            }
            else {
              uStack_190 = (uint *)0x0;
              FUN_00fdc15c(*(undefined8 *)((long)puVar29 + lVar56 + 0x10),&uStack_190,
                           *(undefined4 *)((long)puVar29 + lVar56 + 0xc),
                           *(undefined1 *)((long)puVar29 + lVar56 + 10));
              uVar38 = SUB84(uStack_190,0);
            }
          }
          else {
            dVar79 = *(double *)((long)puVar29 + lVar56);
            if (dVar79 <= -9.223372036854776e+18) {
              uVar38 = 0;
            }
            else if (9.223372036854776e+18 <= dVar79) {
              uVar38 = 0xffffffff;
            }
            else {
              uVar38 = (undefined4)(long)dVar79;
            }
          }
        }
        else {
          uVar38 = (undefined4)*(undefined8 *)((long)puVar29 + lVar56);
        }
        lVar56 = lVar56 + 0x38;
        *puVar78 = uVar38;
        puVar78 = puVar78 + 1;
      } while ((ulong)uVar58 * 0x38 != lVar56);
      uVar36 = uVar58;
    }
    puVar24[uVar36] = 0;
    lVar56 = func_0x00fe786c(*(undefined8 *)(*(long *)(puVar4 + 8) + (ulong)pbVar68[3] * 0x20 + 8),
                             puVar24,uVar58,*(undefined4 *)(local_1d0 + lVar59 * 7),&puStack_1c8);
    FUN_00faf0e0(puVar4,puVar24);
    iVar20 = (uint)puStack_1c8;
    puVar72 = (ushort *)(local_1d0 + lVar40 * 7 + 1);
    uVar42 = *puVar72;
    local_1d0[lVar59 * 7] = local_1d0[lVar59 * 7] - (long)(int)(uint)puStack_1c8;
    if ((uVar42 & 0x2460) == 0) {
      *puVar72 = 1;
    }
    else {
      FUN_00fdb73c(puVar29);
    }
    if (iVar20 != 0) {
      if (lVar56 == 0) goto LAB_00fdd07c;
      FUN_00fb8048(puVar29,lVar56,0xffffffff,1,FUN_00fb00a0);
    }
    if (((*puVar72 >> 1 & 1) != 0) && (*(char *)((long)local_1d0 + lVar40 * 0x38 + 10) != cVar5)) {
      FUN_00fdc780(puVar29);
    }
code_r0x00fe32f8:
    uVar73 = 0;
    break;
  case 0x80:
    iVar20 = *(int *)(pbVar68 + 8);
    puVar29 = local_1d0 + (long)*(int *)(pbVar68 + 4) * 7;
    if (((*(ushort *)(puVar29 + 1) >> 5 & 1) == 0) &&
       (func_0x00fe7d90(puVar29), (*(ushort *)(puVar29 + 1) >> 5 & 1) == 0)) goto LAB_00fdd07c;
    func_0x00fe7f04(*puVar29,local_1d0[(long)iVar20 * 7]);
    uVar73 = 0;
    break;
  case 0x81:
    puVar29 = local_1d0 + (long)*(int *)(pbVar68 + 4) * 7;
    puVar72 = (ushort *)(puVar29 + 1);
    uVar42 = *puVar72;
    if ((uVar42 >> 5 & 1) == 0) {
code_r0x00fe1a74:
      if ((uVar42 & 0x2460) == 0) {
        uVar73 = 0;
        *puVar72 = 1;
      }
      else {
        FUN_00fdb73c(puVar29);
        uVar73 = 0;
      }
      goto code_r0x00fe1a9c;
    }
    iVar20 = func_0x00fe7f68(*puVar29,&uStack_190);
    if (iVar20 == 0) {
      uVar42 = *puVar72;
      goto code_r0x00fe1a74;
    }
    puVar29 = local_1d0 + (long)*(int *)(pbVar68 + 0xc) * 7;
    if ((*(ushort *)(puVar29 + 1) & 0x2460) == 0) {
      *puVar29 = uStack_190;
      uVar73 = 0;
      *(ushort *)(puVar29 + 1) = 4;
      uVar58 = puVar4[0x52];
      goto joined_r0x00fe2a48;
    }
    FUN_00fdcfdc();
    uVar73 = 0;
    if (puVar4[0x52] == 0) goto code_r0x00fe1ab4;
    goto code_r0x00fdd0c4;
  case 0x82:
    iVar20 = *(int *)(pbVar68 + 0xc);
    iVar16 = *(int *)(pbVar68 + 0x10);
    puVar29 = local_1d0 + (long)*(int *)(pbVar68 + 4) * 7;
    if (((*(ushort *)(puVar29 + 1) >> 5 & 1) == 0) &&
       (func_0x00fe7d90(puVar29), (*(ushort *)(puVar29 + 1) >> 5 & 1) == 0)) goto LAB_00fdd07c;
    if (iVar16 != 0) {
      iVar18 = func_0x00fe8014(*puVar29,iVar16,local_1d0[(long)iVar20 * 7]);
      if (iVar18 != 0) {
        uVar73 = 0;
        goto code_r0x00fe28e8;
      }
      if (iVar16 < 0) goto code_r0x00fe17ac;
    }
    func_0x00fe7f04(*puVar29,local_1d0[(long)iVar20 * 7]);
code_r0x00fe17ac:
    uVar73 = 0;
    break;
  case 0x83:
    puVar29 = *(undefined8 **)(pbVar68 + 0x10);
    lVar40 = (long)*(int *)(pbVar68 + 0xc);
    if ((pbVar68[3] != 0) && (lVar59 = param_1[0x1e], lVar59 != 0)) {
      do {
        if (*(long *)(lVar59 + 0x38) == puVar29[3]) {
          uVar73 = 0;
          goto code_r0x00fdd254;
        }
        lVar59 = *(long *)(lVar59 + 8);
      } while (lVar59 != 0);
    }
    if ((int)puVar4[0x24] <= (int)param_1[0x20]) {
      FUN_00fdb174(plVar2,puVar4,"too many levels of trigger recursion");
      goto code_r0x00fe3a14;
    }
    puVar30 = local_1d0 + lVar40 * 7;
    puVar72 = (ushort *)(local_1d0 + lVar40 * 7 + 1);
    if ((*puVar72 >> 6 & 1) == 0) {
      lVar59 = (long)*(int *)(puVar29 + 2) + (long)*(int *)((long)puVar29 + 0xc);
      puVar25 = (undefined8 *)
                FUN_00fb9b4c(puVar4,(long)(*(int *)((long)puVar29 + 0x14) +
                                           *(int *)(puVar29 + 2) * 8 + (int)lVar59 * 0x38 + 0x70));
      if (puVar25 == (undefined8 *)0x0) goto LAB_00fdd07c;
      if (((*puVar72 & 0x2460) != 0) || (*(int *)(local_1d0 + lVar40 * 7 + 4) != 0)) {
        FUN_00fdb6ec(puVar30);
      }
      *puVar30 = puVar25;
      *puVar72 = 0x40;
      *puVar25 = param_1;
      *(int *)((long)puVar25 + 0x5c) = (int)lVar59;
      *(undefined4 *)(puVar25 + 0xc) = *(undefined4 *)(puVar29 + 2);
      *(int *)((long)puVar25 + 0x4c) =
           (int)((ulong)((long)pbVar68 - (long)pbVar70) >> 3) * -0x55555555;
      puVar25[4] = param_1[2];
      puVar25[6] = param_1[0xc];
      *(int *)(puVar25 + 9) = (int)param_1[8];
      puVar25[2] = param_1[1];
      uVar27 = NEON_rev64(param_1[7],4);
      puVar25[10] = uVar27;
      puVar25[7] = puVar29[3];
      puVar25[5] = param_1[0x23];
      *(int *)(puVar25 + 0xb) = (int)param_1[0x22];
      if (lVar59 * 0x38 != 0) {
        puVar30 = puVar25 + 0xe;
        uVar73 = lVar59 * 0x38 - 0x38;
        if (uVar73 < 0x38) {
          puVar49 = puVar30;
        }
        else {
          puVar54 = puVar25 + 0x1a;
          uVar73 = uVar73 / 0x38 + 1;
          uVar53 = uVar73 & 0xffffffffffffffe;
          puVar49 = puVar30 + uVar53 * 7;
          uVar26 = uVar53;
          do {
            puVar54[-7] = puVar4;
            *puVar54 = puVar4;
            uVar26 = uVar26 - 2;
            *(undefined2 *)(puVar54 + -0xb) = 0x80;
            *(undefined2 *)(puVar54 + -4) = 0x80;
            puVar54 = puVar54 + 0xe;
          } while (uVar26 != 0);
          if (uVar73 == uVar53) goto code_r0x00fe2998;
        }
        do {
          puVar49[5] = puVar4;
          *(undefined2 *)(puVar49 + 1) = 0x80;
          puVar49 = puVar49 + 7;
        } while (puVar49 != puVar30 + lVar59 * 7);
      }
    }
    else {
      puVar25 = (undefined8 *)*puVar30;
    }
code_r0x00fe2998:
    local_1d0 = puVar25 + 7;
    *(int *)(param_1 + 0x20) = (int)param_1[0x20] + 1;
    puVar25[1] = param_1[0x1e];
    puVar25[8] = local_1d8;
    *(int *)((long)puVar25 + 100) = (int)param_1[0x12];
    *(undefined4 *)(puVar25 + 0xd) = *(undefined4 *)(*param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x12) = 0;
    param_1[0x1e] = (long)puVar25;
    param_1[2] = (long)local_1d0;
    iVar20 = *(int *)((long)puVar25 + 0x5c);
    *(int *)(param_1 + 7) = iVar20;
    uVar42 = *(ushort *)(puVar25 + 0xc);
    puVar30 = local_1d0 + (long)(iVar20 + 1) * 7;
    *(uint *)(param_1 + 8) = (uint)uVar42;
    param_1[0xc] = (long)puVar30;
    pbVar70 = (byte *)*puVar29;
    param_1[1] = (long)pbVar70;
    pbVar68 = pbVar70 + -0x18;
    uVar38 = *(undefined4 *)(puVar29 + 1);
    param_1[0x23] = (long)(puVar30 + uVar42);
    *(undefined4 *)((long)param_1 + 0x3c) = uVar38;
    iVar20 = *(int *)((long)puVar29 + 0x14);
    *(int *)(param_1 + 0x22) = iVar20;
    memset(puVar30 + uVar42,0,(long)iVar20);
    uVar73 = 0;
    break;
  case 0x84:
    puVar29 = (undefined8 *)(*plVar55 + (long)*(int *)(pbVar68 + 8) * 0x38);
    if ((*(ushort *)(puVar29 + 1) & 0x2460) != 0) {
      FUN_00fdb73c(puVar29);
    }
    *(ushort *)(puVar29 + 1) = 4;
    lVar40 = param_1[0x1e];
    puVar30 = (undefined8 *)
              (*(long *)(lVar40 + 0x20) +
              (long)(*(int *)(*(long *)(lVar40 + 0x10) + (long)*(int *)(lVar40 + 0x4c) * 0x18 + 4) +
                    *(int *)(pbVar68 + 4)) * 0x38);
code_r0x00fdfb40:
    func_0x00fe3ce8(puVar29,puVar30,0x1000);
    uVar73 = 0;
    break;
  case 0x85:
    puVar29 = (undefined8 *)(*plVar55 + (long)*(int *)(pbVar68 + 8) * 0x38);
    if ((*(ushort *)(puVar29 + 1) & 0x2460) != 0) {
      FUN_00fdb73c(puVar29);
    }
    uVar73 = 0;
    *(ushort *)(puVar29 + 1) = 8;
    *puVar29 = **(undefined8 **)(pbVar68 + 0x10);
    break;
  case 0x86:
    if ((*(byte *)((long)puVar4 + 0x2f) & 1) == 0) {
      if (*(int *)(pbVar68 + 4) == 0) {
        uVar73 = 0;
        param_1[0x19] = param_1[0x19] + (long)*(int *)(pbVar68 + 8);
      }
      else {
        uVar73 = 0;
        *(long *)puVar31 = *(long *)puVar31 + (long)*(int *)(pbVar68 + 8);
      }
    }
    else {
      uVar73 = 0;
      *(long *)(puVar4 + 200) = *(long *)(puVar4 + 200) + (long)*(int *)(pbVar68 + 8);
    }
    break;
  case 0x87:
    if (*(int *)(pbVar68 + 4) == 0) {
      lVar40 = param_1[0x19];
    }
    else {
      lVar40 = *(long *)puVar31;
    }
    if (lVar40 == 0) {
      lVar40 = *(long *)(puVar4 + 200);
      goto joined_r0x00fe0f10;
    }
    goto LAB_00fdd250;
  case 0x88:
    lVar40 = param_1[0x1e];
    puVar29 = local_1d0;
    if (param_1[0x1e] != 0) {
      do {
        lVar59 = lVar40;
        lVar40 = *(long *)(lVar59 + 8);
      } while (lVar40 != 0);
      puVar29 = *(undefined8 **)(lVar59 + 0x20);
    }
    plVar64 = puVar29 + (long)*(int *)(pbVar68 + 4) * 7;
    func_0x00fe3f00(plVar64);
    iVar20 = *(int *)(pbVar68 + 8);
    func_0x00fe3f00(local_1d0 + (long)iVar20 * 7);
    lVar40 = local_1d0[(long)iVar20 * 7];
    if (lVar40 <= *plVar64) goto code_r0x00fdfc50;
    uVar73 = 0;
    *plVar64 = lVar40;
    break;
  case 0x89:
    uVar73 = 0;
    if (0 < (long)local_1d0[(long)*(int *)(pbVar68 + 4) * 7]) goto code_r0x00fe28e8;
    break;
  case 0x8a:
    uVar73 = 0;
    iVar20 = *(int *)(pbVar68 + 0xc);
    lVar40 = local_1d0[(long)*(int *)(pbVar68 + 4) * 7];
    local_1d0[(long)*(int *)(pbVar68 + 4) * 7] = lVar40 + iVar20;
    if (lVar40 + iVar20 < 0) goto code_r0x00fe28e8;
    break;
  case 0x8b:
    plVar64 = local_1d0 + (long)*(int *)(pbVar68 + 4) * 7;
    if (*plVar64 != 0) {
      lVar40 = *plVar64 + (long)*(int *)(pbVar68 + 0xc);
      goto code_r0x00fdfcd4;
    }
LAB_00fdd250:
    uVar73 = 0;
    break;
  case 0x8c:
    lVar40 = local_1d0[(long)*(int *)(pbVar68 + 4) * 7] + -1;
    local_1d0[(long)*(int *)(pbVar68 + 4) * 7] = lVar40;
    goto joined_r0x00fdfd24;
  case 0x8d:
    lVar40 = local_1d0[(long)*(int *)(pbVar68 + 4) * 7];
    local_1d0[(long)*(int *)(pbVar68 + 4) * 7] = lVar40 + 1;
joined_r0x00fdfd24:
    uVar73 = 0;
    if (lVar40 != 0) break;
    goto code_r0x00fe28e8;
  case 0x8e:
    lVar40 = (long)*(int *)(pbVar68 + 4);
    piVar60 = (int *)(local_1d0 + lVar40 * 7);
    uVar26 = FUN_00fdb858(piVar60,*(undefined8 *)(pbVar68 + 0x10));
    uVar73 = uVar26 & 0xffffffff;
    if ((int)uVar26 != 0) {
      uVar27 = FUN_00fb7a1c(piVar60);
      FUN_00fdb174(plVar2,puVar4,&DAT_0027c3ec,uVar27);
    }
    uVar42 = *(ushort *)(local_1d0 + lVar40 * 7 + 1);
    uVar58 = (uint)uVar42;
    if (((uVar42 >> 1 & 1) != 0) && (*(char *)((long)local_1d0 + lVar40 * 0x38 + 10) != cVar5)) {
      FUN_00fdc780(piVar60,cVar5);
      uVar58 = (uint)*(ushort *)(local_1d0 + lVar40 * 7 + 1);
    }
    if ((uVar58 & 0x12) != 0) {
      uVar36 = *(uint *)((long)local_1d0 + lVar40 * 0x38 + 0xc);
      if ((uVar58 >> 0xe & 1) != 0) {
        uVar36 = *piVar60 + uVar36;
      }
      lVar40 = local_1d0[lVar40 * 7 + 5];
      goto code_r0x00fe1c14;
    }
    break;
  case 0x8f:
    uVar58 = func_0x00fe8af0(*(undefined8 *)
                              (*(long *)(puVar4 + 8) + (long)*(int *)(pbVar68 + 4) * 0x20 + 8));
    if (uVar58 == 0x65) goto code_r0x00fe06ec;
    uVar73 = (ulong)uVar58;
    break;
  case 0x90:
    if (*(int *)(pbVar68 + 4) == 0) {
      for (lVar40 = *(long *)(puVar4 + 2); lVar40 != 0; lVar40 = *(long *)(lVar40 + 0x58)) {
        *(ushort *)(lVar40 + 0x8c) = *(ushort *)(lVar40 + 0x8c) | 8;
      }
      goto LAB_00fdd250;
    }
    uVar42 = *(ushort *)((long)param_1 + 0x8c);
    uVar73 = 0;
code_r0x00fe117c:
    *(ushort *)((long)param_1 + 0x8c) = uVar42 | 8;
    break;
  case 0x91:
    if ((pbVar68[0xc] == 0) && ((*(byte *)((long)puVar4 + 0x2d) >> 6 & 1) != 0)) goto LAB_00fdd250;
    uVar26 = func_0x00fe8d58(*(undefined8 *)
                              (*(long *)(puVar4 + 8) + (long)*(int *)(pbVar68 + 4) * 0x20 + 8),
                             *(undefined4 *)(pbVar68 + 8));
    uVar73 = uVar26 & 0xffffffff;
    if (((uint)uVar26 & 0xff) == 6) {
      FUN_00fdb174(plVar2,puVar4,"database table is locked: %s",*(undefined8 *)(pbVar68 + 0x10));
      pbVar68 = pbVar68 + 0x18;
      goto LAB_00fdd0ec;
    }
    break;
  case 0x92:
    lVar40 = *(long *)(pbVar68 + 0x10);
    uVar73 = func_0x00fe8f04(puVar4,lVar40);
    uVar73 = uVar73 & 0xffffffff;
    if (lVar40 != 0) {
      FUN_00fdb384(param_1,*(undefined8 *)(lVar40 + 0x10));
    }
    break;
  case 0x93:
    plStack_178 = (long *)0x0;
    uStack_180 = (undefined8 *)0x0;
    uStack_170 = 0;
    uStack_188 = (long *)0x0;
    uStack_190 = (uint *)0x0;
    uStack_160 = 0;
    uStack_168 = puVar4;
    uVar73 = func_0x00fb86a8(&uStack_190,local_1d0 + (long)*(int *)(pbVar68 + 8) * 7);
    uVar73 = uVar73 & 0xffffffff;
    lVar40 = FUN_00fb7a1c(&uStack_190);
    if (lVar40 != 0) {
      uVar73 = func_0x00fe902c(puVar4,*(undefined4 *)(pbVar68 + 4),lVar40,plVar2);
      uVar73 = uVar73 & 0xffffffff;
    }
code_r0x00fe1cbc:
    if (((ulong)uStack_188 & 0x2460) != 0 || (int)uStack_170 != 0) {
      FUN_00fdb6ec(&uStack_190);
    }
    break;
  case 0x94:
    puVar4[0x2d] = puVar4[0x2d] + 1;
    uVar73 = func_0x00fe919c(puVar4,*(undefined4 *)(pbVar68 + 4),*(undefined8 *)(pbVar68 + 0x10));
    uVar73 = uVar73 & 0xffffffff;
    puVar4[0x2d] = puVar4[0x2d] - 1;
    break;
  case 0x95:
    uStack_190 = (uint *)0x0;
    plVar64 = *(long **)(*(long *)(pbVar68 + 0x10) + 0x10);
    if ((plVar64 == (long *)0x0) || (lVar40 = *plVar64, lVar40 == 0)) {
      uVar73 = 6;
    }
    else {
      uVar26 = (**(code **)(lVar40 + 0x30))(plVar64,&uStack_190);
      uVar73 = uVar26 & 0xffffffff;
      FUN_00fdb384(param_1,plVar64);
      if ((int)uVar26 == 0) {
        *(long **)uStack_190 = plVar64;
        lVar59 = func_0x00fe4958(param_1,*(undefined4 *)(pbVar68 + 4),0,0xffffffff,0);
        if (lVar59 == 0) {
          (**(code **)(lVar40 + 0x38))(uStack_190);
          goto LAB_00fdd07c;
        }
        uVar73 = 0;
        *(uint **)(lVar59 + 0x30) = uStack_190;
        *(int *)(plVar64 + 1) = (int)plVar64[1] + 1;
      }
    }
    break;
  case 0x96:
    lVar59 = (long)*(int *)(pbVar68 + 0xc);
    lVar40 = *(long *)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    puVar39 = (uint *)(local_1d0 + lVar59 * 7);
    if (*(char *)(lVar40 + 0x25) == '\0') {
      puVar29 = *(undefined8 **)(lVar40 + 0x30);
      plVar64 = (long *)*puVar29;
      lVar40 = *plVar64;
      uStack_180 = (undefined8 *)0x0;
      uStack_188 = (long *)0x0;
      uStack_170 = 0;
      plStack_178 = (long *)0x0;
      uStack_168 = (uint *)0x0;
      puVar72 = (ushort *)(local_1d0 + lVar59 * 7 + 1);
      *puVar72 = *puVar72 & 0xbe00 | 1;
      uStack_190 = puVar39;
      uVar58 = (**(code **)(lVar40 + 0x58))(puVar29,&uStack_190,*(undefined4 *)(pbVar68 + 8));
      FUN_00fdb384(param_1,plVar64);
      uVar36 = (uint)*puVar72;
      if (uStack_170._4_4_ != 0) {
        uVar58 = uStack_170._4_4_;
      }
      uVar73 = (ulong)uVar58;
      if (((*puVar72 >> 1 & 1) != 0) && (*(char *)((long)local_1d0 + lVar59 * 0x38 + 10) != cVar5))
      {
        FUN_00fdc780(puVar39,cVar5);
        uVar36 = (uint)*puVar72;
      }
      if ((uVar36 & 0x12) != 0) {
        iVar20 = *(int *)((long)local_1d0 + lVar59 * 0x38 + 0xc);
        if ((uVar36 >> 0xe & 1) != 0) {
          iVar20 = *puVar39 + iVar20;
        }
        if (*(int *)(local_1d0[lVar59 * 7 + 5] + 0x68) < iVar20) goto code_r0x00fe39a4;
      }
    }
    else if ((*(ushort *)(local_1d0 + lVar59 * 7 + 1) & 0x2460) == 0) {
      uVar73 = 0;
      *(ushort *)(local_1d0 + lVar59 * 7 + 1) = 1;
    }
    else {
      FUN_00fdb73c(puVar39);
      uVar73 = 0;
    }
    break;
  case 0x97:
    lVar40 = *(long *)(*plVar1 + (long)*(int *)(pbVar68 + 4) * 8);
    if (*(char *)(lVar40 + 0x25) != '\0') goto LAB_00fdd250;
    plVar64 = (long *)**(undefined8 **)(lVar40 + 0x30);
    lVar59 = *plVar64;
    uVar26 = (**(code **)(lVar59 + 0x48))();
    uVar73 = uVar26 & 0xffffffff;
    FUN_00fdb384(param_1,plVar64);
    if (((int)uVar26 != 0) ||
       (iVar20 = (**(code **)(lVar59 + 0x50))(*(undefined8 *)(lVar40 + 0x30)), iVar20 == 0))
    goto code_r0x00fe1a9c;
    goto code_r0x00fe1aac;
  case 0x98:
    lVar40 = (long)*(int *)(pbVar68 + 4);
    plVar64 = *(long **)(*(long *)(pbVar68 + 0x10) + 0x10);
    if ((((*(ushort *)(local_1d0 + lVar40 * 7 + 1) >> 1 & 1) == 0) ||
        (*(char *)((long)local_1d0 + lVar40 * 0x38 + 10) == '\x01')) ||
       (uVar73 = FUN_00fdc780(local_1d0 + lVar40 * 7,1), (int)uVar73 == 0)) {
      uVar73 = (**(code **)(*plVar64 + 0x98))(plVar64,local_1d0[lVar40 * 7 + 2]);
      uVar73 = uVar73 & 0xffffffff;
      FUN_00fdb384(param_1,plVar64);
      goto code_r0x00fe1374;
    }
code_r0x00fe3b84:
    uVar73 = uVar73 & 0xffffffff;
    pbVar68 = pbVar68 + 0x18;
    goto LAB_00fdd0ec;
  case 0x99:
    plVar64 = (long *)(*plVar55 + (long)*(int *)(pbVar68 + 8) * 0x38);
    if ((*(ushort *)(plVar64 + 1) & 0x2460) != 0) {
      FUN_00fdb73c(plVar64);
    }
    *(ushort *)(plVar64 + 1) = 4;
    puVar39 = (uint *)(ulong)*(uint *)(*(long *)(*(long *)(*(long *)(puVar4 + 8) +
                                                           (long)*(int *)(pbVar68 + 4) * 0x20 + 8) +
                                                8) + 0x3c);
    goto code_r0x00fe1038;
  case 0x9a:
    plVar64 = (long *)(*plVar55 + (long)*(int *)(pbVar68 + 8) * 0x38);
    if ((*(ushort *)(plVar64 + 1) & 0x2460) != 0) {
      FUN_00fdb73c(plVar64);
    }
    *(ushort *)(plVar64 + 1) = 4;
    uVar58 = *(uint *)(pbVar68 + 0xc);
    lVar40 = *(long *)(*(long *)(puVar4 + 8) + (long)*(int *)(pbVar68 + 4) * 0x20 + 8);
    if (uVar58 == 0) {
      uVar58 = 0;
    }
    else {
      uVar36 = *(uint *)(*(long *)(lVar40 + 8) + 0x3c);
      if (uVar58 <= uVar36) {
        uVar58 = uVar36;
      }
    }
    iVar20 = func_0x00fe928c(lVar40,uVar58);
    puVar39 = (uint *)(long)iVar20;
code_r0x00fe1038:
    uVar73 = 0;
code_r0x00fe103c:
    *plVar64 = (long)puVar39;
    break;
  case 0x9b:
    if (((*(long *)(puVar4 + 0x32) != 0) && ((*(ushort *)((long)param_1 + 0x8c) >> 9 & 1) == 0)) &&
       ((*(long *)(pbVar68 + 0x10) != 0 || (param_1[0x1c] != 0)))) {
      uVar27 = func_0x00fe9318(param_1);
      (**(code **)(puVar4 + 0x32))(*(undefined8 *)(puVar4 + 0x34),uVar27);
      FUN_00faf0e0(puVar4,uVar27);
    }
    uVar58 = *(uint *)(pbVar68 + 8);
code_r0x00fe01c4:
    uVar73 = 0;
joined_r0x00fdf430:
    if (uVar58 == 0) break;
    goto code_r0x00fe28e8;
  }
code_r0x00fdd254:
  pbVar68 = pbVar68 + 0x18;
  if ((int)uVar73 != 0) goto LAB_00fdd0ec;
  goto LAB_00fdd25c;
  while (lVar59 = lVar59 + 0x50, (ulong)uVar58 * 0x50 != lVar59) {
code_r0x00fe307c:
    uVar36 = FUN_00fef414(*(long *)(puStack_260 + 6) + lVar59,0);
    if (uVar36 != 0) {
      uVar73 = (ulong)uVar36;
      *(uint **)(lVar40 + 0x18) = puStack_260;
      goto code_r0x00fe3654;
    }
  }
  uVar58 = *puStack_260;
  uVar73 = (ulong)uVar58;
  if (1 < (int)uVar58) {
    uVar26 = uVar73;
    uVar58 = uVar58 * 2;
    while( true ) {
      uVar36 = uVar58 - 2;
      iVar20 = (int)uVar73;
      if (iVar20 < 0) {
        iVar20 = iVar20 + 1;
      }
      if ((long)(iVar20 >> 1) < (long)uVar26) {
        iVar16 = uVar36 + (iVar20 >> 1) * -2;
        iVar20 = iVar16 + 1;
      }
      else {
        iVar16 = *(int *)(*(long *)(puStack_260 + 4) + (ulong)uVar36 * 4);
        iVar20 = *(int *)(*(long *)(puStack_260 + 4) + (ulong)(uVar58 - 1) * 4);
      }
      lVar59 = *(long *)(puStack_260 + 6);
      if (*(long *)(lVar59 + (long)iVar16 * 0x50 + 0x18) != 0) {
        if (*(long *)(lVar59 + (long)iVar20 * 0x50 + 0x18) == 0) {
          iVar20 = iVar16;
        }
        else {
          uStack_190 = (uint *)((ulong)uStack_190 & 0xffffffff00000000);
          lVar56 = lVar59 + (long)iVar16 * 0x50;
          lVar59 = lVar59 + (long)iVar20 * 0x50;
          iVar18 = (**(code **)(*(long *)(puStack_260 + 2) + 0x40))
                             (*(long *)(puStack_260 + 2),&uStack_190,*(undefined8 *)(lVar56 + 0x28),
                              *(undefined4 *)(lVar56 + 0x14),*(undefined8 *)(lVar59 + 0x28),
                              *(undefined4 *)(lVar59 + 0x14));
          if (0 < iVar18) {
            iVar16 = iVar20;
          }
          iVar20 = iVar16;
        }
      }
      *(int *)(*(long *)(puStack_260 + 4) + (uVar26 - 1 & 0xffffffff) * 4) = iVar20;
      if (uVar26 < 3) break;
      uVar73 = (ulong)*puStack_260;
      uVar26 = uVar26 - 1;
      uVar58 = uVar36;
    }
  }
code_r0x00fe3588:
  uVar73 = (ulong)*(byte *)(*(long *)(lVar40 + 0x78) + 0xb);
  *(uint **)(lVar40 + 0x18) = puStack_260;
code_r0x00fe3654:
  *(undefined1 *)((long)puVar29 + 0x25) = 0;
  goto code_r0x00fdd254;
code_r0x00fe16a8:
  if ((0 < (int)puVar4[0x2b]) && (iVar20 == 1)) {
    pcVar34 = "cannot release savepoint - SQL statements in progress";
code_r0x00fe3b64:
    FUN_00fdb174(plVar2,puVar4,pcVar34);
    uVar73 = 5;
code_r0x00fe368c:
    pbVar68 = pbVar68 + 0x18;
    goto LAB_00fdd0ec;
  }
  if (puVar29[3] == 0) {
    bVar14 = *(char *)((long)puVar4 + 0x56) != '\0';
    if ((*(char *)((long)puVar4 + 0x56) == '\0') || (iVar20 != 1)) goto code_r0x00fe16cc;
    uVar38 = 1;
    iVar16 = FUN_00fd93f8(param_1,1);
    if (iVar16 != 0) goto code_r0x00fdd170;
    *(undefined1 *)((long)puVar4 + 0x4f) = 1;
    iVar16 = FUN_00fd8860(param_1);
    if (iVar16 == 5) {
      uVar38 = 5;
      *(int *)(param_1 + 0x10) = (int)((ulong)((long)pbVar68 - (long)pbVar70) >> 3) * -0x55555555;
      *(undefined1 *)((long)puVar4 + 0x4f) = 0;
      *(undefined4 *)((long)param_1 + 0x84) = 5;
      goto code_r0x00fdd170;
    }
    *(undefined1 *)((long)puVar4 + 0x56) = 0;
    bVar14 = true;
    uVar73 = (ulong)*(uint *)((long)param_1 + 0x84);
  }
  else {
    bVar14 = false;
code_r0x00fe16cc:
    uVar58 = puVar4[0xc3] + ~uVar58;
    if (iVar20 == 2) {
      uVar63 = puVar4[0xb] >> 1 & 1;
      if (0 < (int)puVar4[10]) {
        lVar40 = 0;
        lVar59 = 8;
        do {
          uVar36 = FUN_00fd8210(*(undefined8 *)(*(long *)(puVar4 + 8) + lVar59),0x204,uVar63 ^ 1);
          if (uVar36 != 0) goto code_r0x00fe3a38;
          uVar36 = puVar4[10];
          lVar40 = lVar40 + 1;
          lVar59 = lVar59 + 0x20;
        } while (lVar40 < (int)uVar36);
        goto code_r0x00fe2ad4;
      }
    }
    else {
      uVar63 = 0;
      uVar36 = puVar4[10];
code_r0x00fe2ad4:
      if (0 < (int)uVar36) {
        lVar40 = 0;
        lVar59 = 8;
        do {
          uVar36 = FUN_00fdb460(*(undefined8 *)(*(long *)(puVar4 + 8) + lVar59),iVar20,uVar58);
          if (uVar36 != 0) goto code_r0x00fe3a38;
          lVar40 = lVar40 + 1;
          lVar59 = lVar59 + 0x20;
        } while (lVar40 < (int)puVar4[10]);
      }
    }
    if (uVar63 == 0) {
      uVar73 = 0;
    }
    else {
      for (lVar40 = *(long *)(puVar4 + 2); lVar40 != 0; lVar40 = *(long *)(lVar40 + 0x58)) {
        *(ushort *)(lVar40 + 0x8c) = *(ushort *)(lVar40 + 0x8c) | 8;
      }
      FUN_00fb6080(puVar4);
      uVar73 = 0;
      puVar4[0xb] = puVar4[0xb] | 2;
    }
  }
  puVar30 = *(undefined8 **)(puVar4 + 0xc0);
  while (puVar30 != puVar29) {
    *(undefined8 *)(puVar4 + 0xc0) = puVar30[3];
    FUN_00faf0e0(puVar4);
    puVar30 = *(undefined8 **)(puVar4 + 0xc0);
    puVar4[0xc3] = puVar4[0xc3] - 1;
  }
  if (iVar20 == 1) {
    *(undefined8 *)(puVar4 + 0xc0) = puVar29[3];
    FUN_00faf0e0(puVar4,puVar29);
    if (bVar14) {
      bVar14 = true;
      goto code_r0x00fe3578;
    }
    puVar4[0xc3] = puVar4[0xc3] - 1;
  }
  else {
    lVar40 = puVar29[1];
    *(undefined8 *)(puVar4 + 200) = puVar29[2];
    *(long *)puVar31 = lVar40;
code_r0x00fe3578:
    if ((bVar14) && (iVar20 != 2)) goto code_r0x00fdd254;
  }
  uVar26 = FUN_00fdb61c(puVar4,iVar20,uVar58);
  uVar73 = uVar26 & 0xffffffff;
  uVar36 = (uint)uVar26;
  if (uVar36 != 0) {
code_r0x00fe3a38:
    if (*(char *)((long)puVar4 + 0x51) != '\0') {
      uVar36 = 7;
    }
    uVar73 = (ulong)uVar36;
    if (uVar36 == 0x204) {
      pcVar34 = "abort due to ROLLBACK";
    }
    else {
      if (uVar36 == 0xc0a) goto LAB_00fdd0ec;
      uVar36 = uVar36 & 0xff;
      pcVar34 = "unknown error";
      if ((uVar36 < 0x1b) && (uVar36 != 2)) {
        pcVar34 = (&PTR_s_not_an_error_013f18f0)[uVar36];
      }
    }
    FUN_00fdb174(plVar2,puVar4,&DAT_0027c3ec,pcVar34);
    goto LAB_00fdd0ec;
  }
  goto code_r0x00fdd254;
  while( true ) {
    if ((uVar42 & 0x202) == 2) {
      FUN_00fdcf40(local_1d0);
    }
    lVar40 = lVar40 + 1;
    local_1d0 = local_1d0 + 7;
    if (*(int *)(pbVar68 + 8) <= lVar40) break;
code_r0x00fe3c28:
    uVar42 = *(ushort *)(local_1d0 + 1);
    if ((uVar42 >> 0xc & 1) != 0) {
      iVar20 = FUN_00fdc578(local_1d0);
      if (iVar20 != 0) goto LAB_00fdd07c;
      uVar42 = *(ushort *)(local_1d0 + 1);
    }
  }
code_r0x00fe3c58:
  if (*(char *)((long)puVar4 + 0x51) == '\0') {
    uVar38 = 100;
    *(int *)(param_1 + 0x10) = (int)((ulong)((long)pbVar68 - (long)pbVar70) >> 3) * -0x55555555 + 1;
    goto code_r0x00fdd170;
  }
LAB_00fdd07c:
  *(undefined1 *)((long)puVar4 + 0x51) = 1;
  FUN_00fdb174(param_1 + 9,puVar4,"out of memory");
  uVar73 = 7;
LAB_00fdd0ec:
  *(int *)((long)param_1 + 0x84) = (int)uVar73;
  FUN_00fb2bac(uVar73,"statement aborts at %d: [%s] %s",
               (int)((ulong)((long)pbVar68 - (long)pbVar70) >> 3) * -0x55555555,param_1[0x1c],
               param_1[9]);
  FUN_00fd8860(param_1);
  if ((int)uVar73 == 0xc0a) {
    *(undefined1 *)((long)puVar4 + 0x51) = 1;
  }
  if (((local_1dc & 0xff) != 0) &&
     (uVar58 = (local_1dc & 0xff) - 1,
     FUN_00fea454(*(undefined8 *)(*(long *)(puVar4 + 8) + (ulong)uVar58 * 0x20 + 0x18)), uVar58 != 1
     )) {
    FUN_00fea454(*(undefined8 *)(*(long *)(puVar4 + 8) + 0x38));
  }
  uVar38 = 1;
code_r0x00fdd170:
  *(uint **)(puVar4 + 0xc) = local_1d8;
  *(uint *)(param_1 + 0x16) = (int)param_1[0x16] + uVar71;
  FUN_00fd9468(param_1);
  return uVar38;
}

