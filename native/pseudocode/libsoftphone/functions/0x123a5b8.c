// rea decompile_all
// name: FUN_0123a5b8
// address: 0x123a5b8
// body: available
// range: 0x123a5b8-0x123b01b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0123a5b8(undefined8 *param_1,long param_2,short param_3,ushort *param_4,long *param_5)

{
  short *psVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  char cVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  short sVar30;
  short sVar31;
  undefined8 uVar25;
  undefined8 uVar26;
  short sVar32;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined8 uVar33;
  undefined8 uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined8 *local_70;
  undefined4 local_68;
  undefined8 *local_60;
  undefined4 local_58;
  
  cVar7 = *(char *)((long)param_1 + 0x164);
  if ((*(char *)((long)param_1 + 0x166) != '\0') && (cVar7 != '\0')) {
    sVar30 = *(short *)(param_1 + 0x2b);
    iVar10 = 0;
    if (sVar30 != 7) {
      iVar10 = sVar30 + 1;
    }
    local_60 = param_1 + (long)(int)sVar30 * 4;
    local_70 = param_1 + (long)iVar10 * 4;
    local_68 = 0x10;
    local_58 = 0x10;
    FUN_009e3e18(&local_70,&local_60);
    *(undefined2 *)((long)param_1 + (long)iVar10 * 2 + 0x140) =
         *(undefined2 *)((long)param_1 + (long)*(short *)(param_1 + 0x2b) * 2 + 0x140);
    uVar26 = *param_1;
    uVar34 = param_1[1];
    uVar38 = param_1[4];
    uVar51 = param_1[5];
    uVar25 = param_1[2];
    uVar33 = param_1[3];
    uVar63 = param_1[6];
    uVar71 = param_1[7];
    uVar39 = param_1[8];
    uVar52 = param_1[9];
    uVar64 = param_1[10];
    uVar40 = param_1[0xb];
    uVar53 = param_1[0xc];
    uVar65 = param_1[0xd];
    sVar30 = *(short *)(param_1 + 0x29) +
             *(short *)((long)param_1 + 0x146) +
             *(short *)((long)param_1 + 0x144) +
             *(short *)((long)param_1 + 0x142) + *(short *)(param_1 + 0x28);
    uVar41 = param_1[0xe];
    uVar54 = param_1[0xf];
    sVar31 = *(short *)((long)param_1 + 0x14a) + sVar30;
    *(short *)((long)param_1 + 0x152) = sVar30;
    sVar30 = *(short *)((long)param_1 + 0x14e) + *(short *)((long)param_1 + 0x14c) + sVar31;
    uVar66 = param_1[0x10];
    uVar42 = param_1[0x11];
    *(short *)((long)param_1 + 0x152) = sVar31;
    *(short *)((long)param_1 + 0x152) = sVar30;
    sVar31 = 0;
    if (-0x801 < sVar30) {
      sVar31 = (short)((uint)(int)sVar30 >> 1) + 0x400;
    }
    uVar55 = param_1[0x12];
    uVar67 = param_1[0x13];
    *(short *)((long)param_1 + 0x152) = sVar31;
    cVar7 = *(char *)((long)param_1 + 0x164);
    uVar43 = param_1[0x14];
    uVar56 = param_1[0x15];
    uVar68 = param_1[0x16];
    uVar44 = param_1[0x17];
    uVar57 = param_1[0x18];
    uVar69 = param_1[0x19];
    uVar45 = param_1[0x1a];
    uVar58 = param_1[0x1b];
    uVar70 = param_1[0x1c];
    uVar46 = param_1[0x1d];
    uVar59 = param_1[0x1e];
    uVar47 = param_1[0x1f];
    param_1[0x20] =
         CONCAT26((short)((uint)((int)(short)((ulong)uVar26 >> 0x30) +
                                 (int)(short)((ulong)uVar38 >> 0x30) +
                                 (int)(short)((ulong)uVar39 >> 0x30) +
                                 (int)(short)((ulong)uVar53 >> 0x30) +
                                 (int)(short)((ulong)uVar66 >> 0x30) +
                                 (int)(short)((ulong)uVar43 >> 0x30) +
                                 (int)(short)((ulong)uVar57 >> 0x30) +
                                (int)(short)((ulong)uVar70 >> 0x30)) >> 3),
                  CONCAT24((short)((uint)((int)(short)((ulong)uVar26 >> 0x20) +
                                          (int)(short)((ulong)uVar38 >> 0x20) +
                                          (int)(short)((ulong)uVar39 >> 0x20) +
                                          (int)(short)((ulong)uVar53 >> 0x20) +
                                          (int)(short)((ulong)uVar66 >> 0x20) +
                                          (int)(short)((ulong)uVar43 >> 0x20) +
                                          (int)(short)((ulong)uVar57 >> 0x20) +
                                         (int)(short)((ulong)uVar70 >> 0x20)) >> 3),
                           CONCAT22((short)((uint)((int)(short)((ulong)uVar26 >> 0x10) +
                                                   (int)(short)((ulong)uVar38 >> 0x10) +
                                                   (int)(short)((ulong)uVar39 >> 0x10) +
                                                   (int)(short)((ulong)uVar53 >> 0x10) +
                                                   (int)(short)((ulong)uVar66 >> 0x10) +
                                                   (int)(short)((ulong)uVar43 >> 0x10) +
                                                   (int)(short)((ulong)uVar57 >> 0x10) +
                                                  (int)(short)((ulong)uVar70 >> 0x10)) >> 3),
                                    (short)((uint)((int)(short)uVar26 + (int)(short)uVar38 +
                                                   (int)(short)uVar39 + (int)(short)uVar53 +
                                                   (int)(short)uVar66 + (int)(short)uVar43 +
                                                   (int)(short)uVar57 + (int)(short)uVar70) >> 3))))
    ;
    param_1[0x21] =
         CONCAT26((short)((uint)((int)(short)((ulong)uVar34 >> 0x30) +
                                 (int)(short)((ulong)uVar51 >> 0x30) +
                                 (int)(short)((ulong)uVar52 >> 0x30) +
                                 (int)(short)((ulong)uVar65 >> 0x30) +
                                 (int)(short)((ulong)uVar42 >> 0x30) +
                                 (int)(short)((ulong)uVar56 >> 0x30) +
                                 (int)(short)((ulong)uVar69 >> 0x30) +
                                (int)(short)((ulong)uVar46 >> 0x30)) >> 3),
                  CONCAT24((short)((uint)((int)(short)((ulong)uVar34 >> 0x20) +
                                          (int)(short)((ulong)uVar51 >> 0x20) +
                                          (int)(short)((ulong)uVar52 >> 0x20) +
                                          (int)(short)((ulong)uVar65 >> 0x20) +
                                          (int)(short)((ulong)uVar42 >> 0x20) +
                                          (int)(short)((ulong)uVar56 >> 0x20) +
                                          (int)(short)((ulong)uVar69 >> 0x20) +
                                         (int)(short)((ulong)uVar46 >> 0x20)) >> 3),
                           CONCAT22((short)((uint)((int)(short)((ulong)uVar34 >> 0x10) +
                                                   (int)(short)((ulong)uVar51 >> 0x10) +
                                                   (int)(short)((ulong)uVar52 >> 0x10) +
                                                   (int)(short)((ulong)uVar65 >> 0x10) +
                                                   (int)(short)((ulong)uVar42 >> 0x10) +
                                                   (int)(short)((ulong)uVar56 >> 0x10) +
                                                   (int)(short)((ulong)uVar69 >> 0x10) +
                                                  (int)(short)((ulong)uVar46 >> 0x10)) >> 3),
                                    (short)((uint)((int)(short)uVar34 + (int)(short)uVar51 +
                                                   (int)(short)uVar52 + (int)(short)uVar65 +
                                                   (int)(short)uVar42 + (int)(short)uVar56 +
                                                   (int)(short)uVar69 + (int)(short)uVar46) >> 3))))
    ;
    param_1[0x22] =
         CONCAT26((short)((uint)((int)(short)((ulong)uVar25 >> 0x30) +
                                 (int)(short)((ulong)uVar63 >> 0x30) +
                                 (int)(short)((ulong)uVar64 >> 0x30) +
                                 (int)(short)((ulong)uVar41 >> 0x30) +
                                 (int)(short)((ulong)uVar55 >> 0x30) +
                                 (int)(short)((ulong)uVar68 >> 0x30) +
                                 (int)(short)((ulong)uVar45 >> 0x30) +
                                (int)(short)((ulong)uVar59 >> 0x30)) >> 3),
                  CONCAT24((short)((uint)((int)(short)((ulong)uVar25 >> 0x20) +
                                          (int)(short)((ulong)uVar63 >> 0x20) +
                                          (int)(short)((ulong)uVar64 >> 0x20) +
                                          (int)(short)((ulong)uVar41 >> 0x20) +
                                          (int)(short)((ulong)uVar55 >> 0x20) +
                                          (int)(short)((ulong)uVar68 >> 0x20) +
                                          (int)(short)((ulong)uVar45 >> 0x20) +
                                         (int)(short)((ulong)uVar59 >> 0x20)) >> 3),
                           CONCAT22((short)((uint)((int)(short)((ulong)uVar25 >> 0x10) +
                                                   (int)(short)((ulong)uVar63 >> 0x10) +
                                                   (int)(short)((ulong)uVar64 >> 0x10) +
                                                   (int)(short)((ulong)uVar41 >> 0x10) +
                                                   (int)(short)((ulong)uVar55 >> 0x10) +
                                                   (int)(short)((ulong)uVar68 >> 0x10) +
                                                   (int)(short)((ulong)uVar45 >> 0x10) +
                                                  (int)(short)((ulong)uVar59 >> 0x10)) >> 3),
                                    (short)((uint)((int)(short)uVar25 + (int)(short)uVar63 +
                                                   (int)(short)uVar64 + (int)(short)uVar41 +
                                                   (int)(short)uVar55 + (int)(short)uVar68 +
                                                   (int)(short)uVar45 + (int)(short)uVar59) >> 3))))
    ;
    param_1[0x23] =
         CONCAT26((short)((uint)((int)(short)((ulong)uVar33 >> 0x30) +
                                 (int)(short)((ulong)uVar71 >> 0x30) +
                                 (int)(short)((ulong)uVar40 >> 0x30) +
                                 (int)(short)((ulong)uVar54 >> 0x30) +
                                 (int)(short)((ulong)uVar67 >> 0x30) +
                                 (int)(short)((ulong)uVar44 >> 0x30) +
                                 (int)(short)((ulong)uVar58 >> 0x30) +
                                (int)(short)((ulong)uVar47 >> 0x30)) >> 3),
                  CONCAT24((short)((uint)((int)(short)((ulong)uVar33 >> 0x20) +
                                          (int)(short)((ulong)uVar71 >> 0x20) +
                                          (int)(short)((ulong)uVar40 >> 0x20) +
                                          (int)(short)((ulong)uVar54 >> 0x20) +
                                          (int)(short)((ulong)uVar67 >> 0x20) +
                                          (int)(short)((ulong)uVar44 >> 0x20) +
                                          (int)(short)((ulong)uVar58 >> 0x20) +
                                         (int)(short)((ulong)uVar47 >> 0x20)) >> 3),
                           CONCAT22((short)((uint)((int)(short)((ulong)uVar33 >> 0x10) +
                                                   (int)(short)((ulong)uVar71 >> 0x10) +
                                                   (int)(short)((ulong)uVar40 >> 0x10) +
                                                   (int)(short)((ulong)uVar54 >> 0x10) +
                                                   (int)(short)((ulong)uVar67 >> 0x10) +
                                                   (int)(short)((ulong)uVar44 >> 0x10) +
                                                   (int)(short)((ulong)uVar58 >> 0x10) +
                                                  (int)(short)((ulong)uVar47 >> 0x10)) >> 3),
                                    (short)((uint)((int)(short)uVar33 + (int)(short)uVar71 +
                                                   (int)(short)uVar40 + (int)(short)uVar54 +
                                                   (int)(short)uVar67 + (int)(short)uVar44 +
                                                   (int)(short)uVar58 + (int)(short)uVar47) >> 3))))
    ;
  }
  if (cVar7 != '\0') {
    puVar2 = param_1 + 0x20;
    local_68 = 0x10;
    local_58 = 0x10;
    local_70 = param_1 + 0x24;
    local_60 = puVar2;
    FUN_009e3e18(&local_70,&local_60);
    *(undefined2 *)((long)param_1 + 0x154) = *(undefined2 *)((long)param_1 + 0x152);
    if (*(char *)((long)param_1 + 0x165) != '\0') {
      uVar8 = (uint)*(short *)((long)param_1 + 0x15e);
      if (0x1f < *(short *)((long)param_1 + 0x15e)) {
        uVar8 = 0x20;
      }
      if ((int)uVar8 < 2) {
        uVar16 = 0x4000;
      }
      else {
        uVar16 = 0;
        if ((uVar8 & 0xffff) != 0) {
          uVar16 = (undefined2)(0x2000000 / ((uVar8 & 0xffff) << 10));
        }
      }
      *(undefined2 *)(param_1 + 0x2a) = uVar16;
      FUN_0123b01c(*param_5,puVar2);
      lVar9 = *param_5;
      sVar30 = *(short *)(lVar9 + 10);
      *param_5 = lVar9 + 0xe;
      *(undefined2 *)((long)param_1 + 0x15c) = *(undefined2 *)(lVar9 + 0xc);
      *(short *)((long)param_1 + 0x152) = (short)((uint)((short)(sVar30 << 9) * 0x30c3) >> 0xf);
      if ((*(char *)((long)param_1 + 0x162) == '\0') || (*(char *)((long)param_1 + 0x161) == '\0'))
      {
        local_68 = 0x10;
        local_58 = 0x10;
        local_70 = param_1 + 0x24;
        local_60 = puVar2;
        FUN_009e3e18(&local_70,&local_60);
        *(undefined2 *)((long)param_1 + 0x154) = *(undefined2 *)((long)param_1 + 0x152);
      }
    }
  }
  cVar7 = *(char *)((long)param_1 + 0x164);
  if ((cVar7 != '\0') && (*(char *)((long)param_1 + 0x165) != '\0')) {
    *(undefined2 *)((long)param_1 + 0x15e) = 0;
  }
  iVar10 = (int)*(short *)((long)param_1 + 0x15e) << 10;
  if (0x1f < *(short *)((long)param_1 + 0x15e)) {
    iVar10 = 0x7fff;
  }
  iVar10 = iVar10 * *(short *)(param_1 + 0x2a) >> 0xf;
  if (0x3ff < iVar10) {
    iVar10 = 0x400;
  }
  iVar20 = iVar10 * 0x10;
  sVar30 = *(short *)((long)param_1 + 0x152);
  *param_4 = (ushort)((uint)(iVar20 * *(short *)(param_1 + 0x20)) >> 0xf);
  param_4[1] = (ushort)((uint)(iVar20 * *(short *)((long)param_1 + 0x102)) >> 0xf);
  param_4[2] = (ushort)((uint)(iVar20 * *(short *)((long)param_1 + 0x104)) >> 0xf);
  param_4[3] = (ushort)((uint)(iVar20 * *(short *)((long)param_1 + 0x106)) >> 0xf);
  param_4[4] = (ushort)((uint)(iVar20 * *(short *)(param_1 + 0x21)) >> 0xf);
  param_4[5] = (ushort)((uint)(iVar20 * *(short *)((long)param_1 + 0x10a)) >> 0xf);
  param_4[6] = (ushort)((uint)(iVar20 * *(short *)((long)param_1 + 0x10c)) >> 0xf);
  param_4[7] = (ushort)((uint)(iVar20 * *(short *)((long)param_1 + 0x10e)) >> 0xf);
  param_4[8] = (ushort)((uint)(iVar20 * *(short *)(param_1 + 0x22)) >> 0xf);
  param_4[9] = (ushort)((uint)(iVar20 * *(short *)((long)param_1 + 0x112)) >> 0xf);
  param_4[10] = (ushort)((uint)(iVar20 * *(short *)((long)param_1 + 0x114)) >> 0xf);
  param_4[0xb] = (ushort)((uint)(iVar20 * *(short *)((long)param_1 + 0x116)) >> 0xf);
  param_4[0xc] = (ushort)((uint)(iVar20 * *(short *)(param_1 + 0x23)) >> 0xf);
  param_4[0xd] = (ushort)((uint)(iVar20 * *(short *)((long)param_1 + 0x11a)) >> 0xf);
  param_4[0xe] = (ushort)((uint)(iVar20 * *(short *)((long)param_1 + 0x11c)) >> 0xf);
  param_4[0xf] = (ushort)((uint)(iVar20 * *(short *)((long)param_1 + 0x11e)) >> 0xf);
  iVar10 = iVar10 * -0x10 + 0x4000;
  sVar31 = *(short *)((long)param_1 + 0x154);
  *param_4 = (*param_4 + (short)((uint)(iVar10 * *(short *)(param_1 + 0x24)) >> 0xf)) * 2;
  uVar8 = (iVar20 * sVar30 + iVar10 * sVar31) * 2;
  param_4[1] = (param_4[1] + (short)((uint)(iVar10 * *(short *)((long)param_1 + 0x122)) >> 0xf)) * 2
  ;
  param_4[2] = (param_4[2] + (short)((uint)(iVar10 * *(short *)((long)param_1 + 0x124)) >> 0xf)) * 2
  ;
  param_4[3] = (param_4[3] + (short)((uint)(iVar10 * *(short *)((long)param_1 + 0x126)) >> 0xf)) * 2
  ;
  param_4[4] = (param_4[4] + (short)((uint)(iVar10 * *(short *)(param_1 + 0x25)) >> 0xf)) * 2;
  param_4[5] = (param_4[5] + (short)((uint)(iVar10 * *(short *)((long)param_1 + 0x12a)) >> 0xf)) * 2
  ;
  param_4[6] = (param_4[6] + (short)((uint)(iVar10 * *(short *)((long)param_1 + 300)) >> 0xf)) * 2;
  param_4[7] = (param_4[7] + (short)((uint)(iVar10 * *(short *)((long)param_1 + 0x12e)) >> 0xf)) * 2
  ;
  param_4[8] = (param_4[8] + (short)((uint)(iVar10 * *(short *)(param_1 + 0x26)) >> 0xf)) * 2;
  param_4[9] = (param_4[9] + (short)((uint)(iVar10 * *(short *)((long)param_1 + 0x132)) >> 0xf)) * 2
  ;
  param_4[10] = (param_4[10] + (short)((uint)(iVar10 * *(short *)((long)param_1 + 0x134)) >> 0xf)) *
                2;
  param_4[0xb] = (param_4[0xb] + (short)((uint)(iVar10 * *(short *)((long)param_1 + 0x136)) >> 0xf))
                 * 2;
  param_4[0xc] = (param_4[0xc] + (short)((uint)(iVar10 * *(short *)(param_1 + 0x27)) >> 0xf)) * 2;
  param_4[0xd] = (param_4[0xd] + (short)((uint)(iVar10 * *(short *)((long)param_1 + 0x13a)) >> 0xf))
                 * 2;
  param_4[0xe] = (param_4[0xe] + (short)((uint)(iVar10 * *(short *)((long)param_1 + 0x13c)) >> 0xf))
                 * 2;
  param_4[0xf] = (param_4[0xf] + (short)((uint)(iVar10 * *(short *)((long)param_1 + 0x13e)) >> 0xf))
                 * 2;
  if (*(short *)((long)param_1 + 0x15c) != 0) {
    iVar10 = (uint)*(ushort *)((long)param_1 + 0x15a) * 0x7c4d + 0x3619;
    iVar20 = iVar10 * 0x7c4d + 0x3619;
    sVar31 = (short)iVar20 * 0x7c4d + 0x3619;
    sVar30 = sVar31 * 0x7c4d + 0x3619;
    uVar8 = uVar8 + ((iVar20 * 0x10000 >> 0x11) + ((int)(short)iVar10 >> 1)) * 0x96;
    *(short *)((long)param_1 + 0x15a) = sVar30;
    iVar10 = (int)(short)*param_4 +
             ((int)((((uint)(int)sVar30 >> 1) + ((uint)(int)sVar31 >> 1)) * 0x100 + 0x4000) >> 0xf);
    if (iVar10 < 0x81) {
      iVar10 = 0x80;
    }
    *param_4 = (ushort)iVar10;
    if (((ushort *)((long)param_1 + 0x15aU) < param_4 + 0xf) &&
       (param_4 < (ushort *)((long)param_1 + 0x15cU))) {
      lVar9 = 0;
      do {
        psVar1 = (short *)((long)param_4 + lVar9);
        iVar10 = (uint)*(ushort *)((long)param_1 + 0x15a) * 0x7c4d + 0x3619;
        iVar20 = iVar10 * 0x7c4d + 0x3619;
        iVar11 = (int)lVar9;
        *(short *)((long)param_1 + 0x15a) = (short)iVar20;
        lVar9 = lVar9 + 2;
        iVar10 = (int)psVar1[1] +
                 ((iVar11 + 0x102) * ((iVar20 * 0x10000 >> 0x11) + ((int)(short)iVar10 >> 1)) +
                  0x4000 >> 0xf);
        iVar20 = *psVar1 + 0x1c0;
        if (0x1bf < iVar10 - *psVar1) {
          iVar20 = iVar10;
        }
        psVar1[1] = (short)iVar20;
      } while (lVar9 != 0x1c);
    }
    else {
      uVar14 = (uint)*param_4;
      lVar9 = 2;
      do {
        sVar30 = (short)uVar14;
        iVar10 = (uint)*(ushort *)((long)param_1 + 0x15a) * 0x7c4d + 0x3619;
        iVar20 = iVar10 * 0x7c4d + 0x3619;
        *(short *)((long)param_1 + 0x15a) = (short)iVar20;
        uVar12 = (int)*(short *)((long)param_4 + lVar9) +
                 (((int)lVar9 + 0x100) * ((iVar20 * 0x10000 >> 0x11) + ((int)(short)iVar10 >> 1)) +
                  0x4000 >> 0xf);
        uVar14 = (int)sVar30 + 0x1c0;
        if (0x1bf < (int)(uVar12 - (int)sVar30)) {
          uVar14 = uVar12;
        }
        *(short *)((long)param_4 + lVar9) = (short)uVar14;
        lVar9 = lVar9 + 2;
      } while (lVar9 != 0x1e);
    }
    uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
    if (0x4000 < (short)param_4[0xe]) {
      param_4[0xe] = 0x4000;
    }
  }
  iVar10 = (int)uVar8 >> 0x19;
  if (iVar10 < -0x10) {
    uVar8 = 0;
  }
  else {
    uVar8 = (uVar8 >> 9) + iVar10 * -0x10000;
    lVar9 = (long)((int)((uVar8 >> 1) << 0x10) >> 0x1a) * 2;
    uVar8 = (uVar8 * 0x20 & 0xffc0) *
            ((int)*(short *)(&DAT_003321ea + lVar9) - (int)*(short *)(&DAT_003321e8 + lVar9)) +
            *(short *)(&DAT_003321e8 + lVar9) * 0x10000;
    uVar8 = (uVar8 >> (ulong)(0xeU - iVar10 & 0x1f) & 1) + ((int)uVar8 >> (0xfU - iVar10 & 0x1f));
    if (uVar8 != 0) {
      if (uVar8 == 0xffffffff) {
        uVar14 = 0x1f;
        goto LAB_0123ad1c;
      }
      uVar12 = uVar8 ^ (int)uVar8 >> 0x1f;
      if ((int)uVar12 < 0x40000000) {
        uVar14 = 0;
        do {
          uVar12 = uVar12 * 2;
          uVar14 = uVar14 + 1;
        } while ((int)uVar12 < 0x40000000);
        goto LAB_0123ad1c;
      }
    }
  }
  uVar14 = 0;
LAB_0123ad1c:
  lVar9 = 0;
  do {
    sVar30 = *(short *)((long)param_1 + 0x156) * 0x7c4d + 0x3619;
    *(short *)((long)param_1 + 0x156) = sVar30;
    *(short *)(param_2 + lVar9) = (short)((uint)(int)sVar30 >> 4);
    lVar9 = lVar9 + 2;
  } while (lVar9 != 0x200);
  iVar10 = 0;
  iVar20 = 0;
  iVar19 = 0;
  iVar21 = 0;
  lVar9 = 0;
  iVar11 = 0;
  iVar22 = 0;
  iVar23 = 0;
  iVar24 = 0;
  do {
    puVar2 = (undefined8 *)(param_2 + lVar9);
    lVar9 = lVar9 + 0x10;
    uVar26 = *puVar2;
    uVar34 = puVar2[1];
    sVar30 = (short)((ulong)uVar26 >> 0x10);
    sVar31 = (short)((ulong)uVar26 >> 0x20);
    sVar32 = (short)((ulong)uVar26 >> 0x30);
    iVar10 = iVar10 + (int)(short)uVar26 * (int)(short)uVar26;
    iVar20 = iVar20 + (int)sVar30 * (int)sVar30;
    iVar19 = iVar19 + (int)sVar31 * (int)sVar31;
    iVar21 = iVar21 + (int)sVar32 * (int)sVar32;
    sVar30 = (short)((ulong)uVar34 >> 0x10);
    sVar31 = (short)((ulong)uVar34 >> 0x20);
    sVar32 = (short)((ulong)uVar34 >> 0x30);
    iVar11 = iVar11 + (int)(short)uVar34 * (int)(short)uVar34;
    iVar22 = iVar22 + (int)sVar30 * (int)sVar30;
    iVar23 = iVar23 + (int)sVar31 * (int)sVar31;
    iVar24 = iVar24 + (int)sVar32 * (int)sVar32;
  } while (lVar9 != 0x200);
  iVar10 = iVar11 + iVar10 + iVar22 + iVar20 + iVar23 + iVar19 + iVar24 + iVar21;
  uVar12 = iVar10 * 2 | 1;
  if (uVar12 == 0xffffffff) {
    uVar13 = 0x1f;
  }
  else {
    uVar15 = uVar12 ^ iVar10 * 2 >> 0x1f;
    if ((int)uVar15 < 0x40000000) {
      uVar13 = 0;
      do {
        uVar15 = uVar15 * 2;
        uVar13 = uVar13 + 1;
      } while ((int)uVar15 < 0x40000000);
    }
    else {
      uVar13 = 0;
    }
  }
  uVar12 = uVar12 << (ulong)(uVar13 & 0x1f);
  if ((int)uVar12 < 1) {
    iVar10 = 0;
    iVar20 = 0x7fff;
  }
  else {
    uVar12 = uVar12 >> (ulong)(0x1e - uVar13 & 1);
    lVar9 = (ulong)(uVar12 >> 0x19) * 2;
    iVar10 = -((int)(short)(0x1e - uVar13) - 1U >> 1);
    iVar20 = (int)(((int)*(short *)(&DAT_0033220c + lVar9) - (int)*(short *)(&DAT_0033220a + lVar9))
                   * (uVar12 >> 9 & 0xfffe) + *(short *)(&DAT_0033220a + lVar9) * 0x10000) >> 0x10;
  }
  iVar20 = iVar20 * ((int)(uVar8 << (ulong)(uVar14 & 0x1f)) >> 0x10);
  iVar10 = iVar10 + (0xf - uVar14);
  uVar8 = iVar10 + 4;
  iVar11 = iVar20 >> 0xf;
  uVar16 = (undefined2)iVar11;
  sVar30 = (short)(iVar20 >> 0x1f);
  if ((uVar8 >> 0xf & 1) == 0) {
    uVar17 = (undefined2)uVar8;
    lVar9 = 0;
    uVar14 = uVar8 & 0xffff;
    do {
      psVar1 = (short *)(param_2 + lVar9);
      lVar9 = lVar9 + 0x20;
      auVar48._0_4_ = (uint)(CONCAT22(sVar30,uVar16) * (int)psVar1[4]) >> 0xf;
      auVar48._4_4_ = (uint)(CONCAT22(sVar30,uVar16) * (int)psVar1[5]) >> 0xf;
      auVar48._8_4_ = (uint)(iVar11 * psVar1[6]) >> 0xf;
      auVar48._12_4_ = (uint)(iVar11 * psVar1[7]) >> 0xf;
      auVar27._0_4_ = (uint)(CONCAT22(sVar30,uVar16) * (int)*psVar1) >> 0xf;
      auVar27._4_4_ = (uint)(CONCAT22(sVar30,uVar16) * (int)psVar1[1]) >> 0xf;
      auVar27._8_4_ = (uint)(iVar11 * psVar1[2]) >> 0xf;
      auVar27._12_4_ = (uint)(iVar11 * psVar1[3]) >> 0xf;
      auVar60._0_4_ = (uint)(CONCAT22(sVar30,uVar16) * (int)psVar1[0xc]) >> 0xf;
      auVar60._4_4_ = (uint)(CONCAT22(sVar30,uVar16) * (int)psVar1[0xd]) >> 0xf;
      auVar60._8_4_ = (uint)(iVar11 * psVar1[0xe]) >> 0xf;
      auVar60._12_4_ = (uint)(iVar11 * psVar1[0xf]) >> 0xf;
      auVar35._0_4_ = (uint)(CONCAT22(sVar30,uVar16) * (int)psVar1[8]) >> 0xf;
      auVar35._4_4_ = (uint)(CONCAT22(sVar30,uVar16) * (int)psVar1[9]) >> 0xf;
      auVar35._8_4_ = (uint)(iVar11 * psVar1[10]) >> 0xf;
      auVar35._12_4_ = (uint)(iVar11 * psVar1[0xb]) >> 0xf;
      auVar3._6_2_ = 0;
      auVar3._0_6_ = CONCAT24(uVar17,uVar8) & 0xffff0000ffff;
      auVar3._8_4_ = uVar14;
      auVar3._12_4_ = uVar14;
      auVar49 = NEON_ushl(auVar48,auVar3,4);
      auVar4._6_2_ = 0;
      auVar4._0_6_ = CONCAT24(uVar17,uVar8) & 0xffff0000ffff;
      auVar4._8_4_ = uVar14;
      auVar4._12_4_ = uVar14;
      auVar28 = NEON_ushl(auVar27,auVar4,4);
      auVar5._6_2_ = 0;
      auVar5._0_6_ = CONCAT24(uVar17,uVar8) & 0xffff0000ffff;
      auVar5._8_4_ = uVar14;
      auVar5._12_4_ = uVar14;
      auVar61 = NEON_ushl(auVar60,auVar5,4);
      auVar6._6_2_ = 0;
      auVar6._0_6_ = CONCAT24(uVar17,uVar8) & 0xffff0000ffff;
      auVar6._8_4_ = uVar14;
      auVar6._12_4_ = uVar14;
      auVar36 = NEON_ushl(auVar35,auVar6,4);
      psVar1[4] = auVar49._0_2_;
      psVar1[5] = auVar49._4_2_;
      psVar1[6] = auVar49._8_2_;
      psVar1[7] = auVar49._12_2_;
      *psVar1 = auVar28._0_2_;
      psVar1[1] = auVar28._4_2_;
      psVar1[2] = auVar28._8_2_;
      psVar1[3] = auVar28._12_2_;
      psVar1[0xc] = auVar61._0_2_;
      psVar1[0xd] = auVar61._4_2_;
      psVar1[0xe] = auVar61._8_2_;
      psVar1[0xf] = auVar61._12_2_;
      psVar1[8] = auVar36._0_2_;
      psVar1[9] = auVar36._4_2_;
      psVar1[10] = auVar36._8_2_;
      psVar1[0xb] = auVar36._12_2_;
    } while (lVar9 != 0x200);
  }
  else {
    uVar8 = -iVar10 - 4;
    lVar9 = 0;
    iVar10 = -(uVar8 & 0xffff);
    uVar17 = (undefined2)-(uVar8 & 0xffff);
    uVar18 = (undefined2)(-(uVar8 & 0xffff) >> 0x10);
    iVar20 = -(uVar8 & 0xffff);
    iVar22 = -(uVar8 & 0xffff);
    do {
      psVar1 = (short *)(param_2 + lVar9);
      lVar9 = lVar9 + 0x20;
      auVar50._0_4_ = CONCAT22(sVar30,uVar16) * (int)psVar1[4] >> 0xf;
      auVar50._4_4_ = CONCAT22(sVar30,uVar16) * (int)psVar1[5] >> 0xf;
      auVar50._8_4_ = iVar11 * psVar1[6] >> 0xf;
      auVar50._12_4_ = iVar11 * psVar1[7] >> 0xf;
      auVar29._0_4_ = CONCAT22(sVar30,uVar16) * (int)*psVar1 >> 0xf;
      auVar29._4_4_ = CONCAT22(sVar30,uVar16) * (int)psVar1[1] >> 0xf;
      auVar29._8_4_ = iVar11 * psVar1[2] >> 0xf;
      auVar29._12_4_ = iVar11 * psVar1[3] >> 0xf;
      auVar62._0_4_ = CONCAT22(sVar30,uVar16) * (int)psVar1[0xc] >> 0xf;
      auVar62._4_4_ = CONCAT22(sVar30,uVar16) * (int)psVar1[0xd] >> 0xf;
      auVar62._8_4_ = iVar11 * psVar1[0xe] >> 0xf;
      auVar62._12_4_ = iVar11 * psVar1[0xf] >> 0xf;
      auVar37._0_4_ = CONCAT22(sVar30,uVar16) * (int)psVar1[8] >> 0xf;
      auVar37._4_4_ = CONCAT22(sVar30,uVar16) * (int)psVar1[9] >> 0xf;
      auVar37._8_4_ = iVar11 * psVar1[10] >> 0xf;
      auVar37._12_4_ = iVar11 * psVar1[0xb] >> 0xf;
      auVar28._4_2_ = uVar17;
      auVar28._0_4_ = iVar10;
      auVar28._6_2_ = uVar18;
      auVar28._8_4_ = iVar20;
      auVar28._12_4_ = iVar22;
      auVar50 = NEON_sshl(auVar50,auVar28,4);
      auVar36._4_2_ = uVar17;
      auVar36._0_4_ = iVar10;
      auVar36._6_2_ = uVar18;
      auVar36._8_4_ = iVar20;
      auVar36._12_4_ = iVar22;
      auVar28 = NEON_sshl(auVar29,auVar36,4);
      auVar49._4_2_ = uVar17;
      auVar49._0_4_ = iVar10;
      auVar49._6_2_ = uVar18;
      auVar49._8_4_ = iVar20;
      auVar49._12_4_ = iVar22;
      auVar49 = NEON_sshl(auVar62,auVar49,4);
      auVar61._4_2_ = uVar17;
      auVar61._0_4_ = iVar10;
      auVar61._6_2_ = uVar18;
      auVar61._8_4_ = iVar20;
      auVar61._12_4_ = iVar22;
      auVar36 = NEON_sshl(auVar37,auVar61,4);
      psVar1[4] = auVar50._0_2_;
      psVar1[5] = auVar50._4_2_;
      psVar1[6] = auVar50._8_2_;
      psVar1[7] = auVar50._12_2_;
      *psVar1 = auVar28._0_2_;
      psVar1[1] = auVar28._4_2_;
      psVar1[2] = auVar28._8_2_;
      psVar1[3] = auVar28._12_2_;
      psVar1[0xc] = auVar49._0_2_;
      psVar1[0xd] = auVar49._4_2_;
      psVar1[0xe] = auVar49._8_2_;
      psVar1[0xf] = auVar49._12_2_;
      psVar1[8] = auVar36._0_2_;
      psVar1[9] = auVar36._4_2_;
      psVar1[10] = auVar36._8_2_;
      psVar1[0xb] = auVar36._12_2_;
    } while (lVar9 != 0x200);
  }
  if (param_3 == 2) {
    sVar30 = *(short *)((long)param_1 + 0x15e);
    sVar31 = *(short *)((long)param_1 + 0x152);
    *(undefined2 *)((long)param_1 + 0x15e) = 0;
    uVar8 = (uint)sVar30;
    if (0x1f < sVar30) {
      uVar8 = 0x20;
    }
    *(short *)((long)param_1 + 0x154) = sVar31;
    uVar14 = 8;
    if (0 < (int)uVar8) {
      uVar14 = uVar8;
    }
    uVar8 = 0;
    if ((uVar14 & 0xffff) != 0) {
      uVar8 = 0x2000000 / ((uVar14 & 0xffff) << 10);
    }
    if (0x7ffe < uVar8) {
      uVar8 = 0x7fff;
    }
    sVar30 = sVar31 + -0x40;
    if (sVar31 < -0x7fbf) {
      sVar30 = -0x8000;
    }
    *(short *)(param_1 + 0x2a) = (short)uVar8;
    *(short *)((long)param_1 + 0x152) = sVar30;
  }
  if ((cVar7 != '\0') &&
     ((*(char *)((long)param_1 + 0x165) != '\0' || (*(char *)((long)param_1 + 0x166) != '\0')))) {
    *(undefined2 *)((long)param_1 + 0x15e) = 0;
    *(undefined1 *)((long)param_1 + 0x162) = 1;
  }
  return;
}

