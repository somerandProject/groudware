// rea decompile_all
// name: FUN_00f3d924
// address: 0xf3d924
// body: available
// range: 0xf3d924-0xf3dc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00f3d924(long param_1)

{
  void *pvVar1;
  ulong uVar2;
  undefined1 *__s2;
  byte bVar3;
  long lVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  size_t sVar10;
  ulong *puVar11;
  undefined8 uVar12;
  byte *pbVar13;
  byte *__s1;
  int iVar14;
  long lVar15;
  ulong uVar16;
  byte local_d0 [16];
  void *local_c0;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  undefined1 *local_70;
  undefined1 auStack_58 [8];
  
  FUN_00f7c49c(auStack_58,param_1 + 0xe8);
                    /* try { // try from 00f3d958 to 00f3d95b has its CatchHandler @ 00f3dce0 */
  plVar9 = (long *)FUN_00f24c74(*(undefined8 *)(param_1 + 0x90));
  if (plVar9[1] == *plVar9) {
    uVar6 = 0;
  }
  else {
    uStack_78 = 0;
    local_70 = (undefined1 *)0x0;
    local_80 = 0;
                    /* try { // try from 00f3d980 to 00f3d987 has its CatchHandler @ 00f3dc74 */
    FUN_00f247b4(&local_a0,*(undefined8 *)(param_1 + 0x90));
    if ((local_80 & 1) != 0) {
      *local_70 = 0;
      uStack_78 = 0;
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
    }
    uStack_78 = uStack_98;
    local_80 = local_a0;
    local_70 = local_90;
                    /* try { // try from 00f3d9d8 to 00f3d9db has its CatchHandler @ 00f3dc64 */
    uVar6 = (**(code **)(**(long **)(param_1 + 0x30) + 0x40))
                      (*(long **)(param_1 + 0x30),*(undefined8 *)(param_1 + 0xf8));
    if ((uVar6 & 1) != 0) {
      uVar16 = local_80 >> 1 & 0x7f;
      if ((local_80 & 1) != 0) {
        uVar16 = uStack_78;
      }
      if (uVar16 != 0) {
                    /* try { // try from 00f3da00 to 00f3da03 has its CatchHandler @ 00f3dc5c */
        iVar7 = FUN_00f4e830(*(undefined8 *)(param_1 + 0xf8));
                    /* try { // try from 00f3da08 to 00f3da1b has its CatchHandler @ 00f3dc58 */
        FUN_00f2511c(local_d0,&local_80,&DAT_00271aca);
        puVar5 = PTR_DAT_0141b8a0;
        sVar10 = strlen(PTR_DAT_0141b8a0);
                    /* try { // try from 00f3da34 to 00f3da3f has its CatchHandler @ 00f3dc38 */
        puVar11 = (ulong *)FUN_00f1cf34(local_d0,puVar5,sVar10);
        local_90 = (void *)puVar11[2];
        uStack_98 = puVar11[1];
        local_a0 = *puVar11;
        puVar11[1] = 0;
        puVar11[2] = 0;
        *puVar11 = 0;
        if ((local_d0[0] & 1) != 0) {
          operator_delete(local_c0);
        }
        pvVar1 = (void *)((ulong)&local_a0 | 1);
        if ((local_a0 & 1) != 0) {
          pvVar1 = local_90;
        }
                    /* try { // try from 00f3da84 to 00f3da8f has its CatchHandler @ 00f3dc30 */
        FUN_00f38e90(local_d0,*(undefined8 *)(param_1 + 0xb0),pvVar1,0);
        pbVar13 = (byte *)*plVar9;
        lVar4 = plVar9[1] - (long)pbVar13;
        if (lVar4 != 0) {
          lVar15 = 0;
          uVar16 = 1;
          if ((*pbVar13 & 1) != 0) goto LAB_00f3dac8;
          do {
            pbVar13 = pbVar13 + lVar15 + 1;
            while( true ) {
                    /* try { // try from 00f3dad0 to 00f3dad7 has its CatchHandler @ 00f3dce8 */
              FUN_00f39178(local_d0,pbVar13);
              if ((ulong)((lVar4 >> 3) * -0x5555555555555555) <= uVar16) goto LAB_00f3daf8;
              pbVar13 = (byte *)*plVar9;
              uVar16 = uVar16 + 1;
              lVar15 = lVar15 + 0x18;
              if ((pbVar13[lVar15] & 1) == 0) break;
LAB_00f3dac8:
              pbVar13 = *(byte **)(pbVar13 + lVar15 + 0x10);
            }
          } while( true );
        }
LAB_00f3daf8:
                    /* try { // try from 00f3daf8 to 00f3daff has its CatchHandler @ 00f3dc60 */
        FUN_00f39390(local_d0);
        if (0 < iVar7) {
          iVar14 = 0;
          do {
                    /* try { // try from 00f3db28 to 00f3dbaf has its CatchHandler @ 00f3dcec */
            uVar12 = FUN_00f4e324(*(undefined8 *)(param_1 + 0xf8),iVar14);
            iVar8 = FUN_00f4dd64();
            if (iVar8 != -1) {
              pbVar13 = (byte *)FUN_00f4dde4(uVar12);
              bVar3 = *pbVar13;
              uVar16 = local_80 >> 1 & 0x7f;
              if ((local_80 & 1) != 0) {
                uVar16 = uStack_78;
              }
              uVar2 = (ulong)(bVar3 >> 1);
              if ((bVar3 & 1) != 0) {
                uVar2 = *(ulong *)(pbVar13 + 8);
              }
              sVar10 = uVar16;
              if (uVar2 <= uVar16) {
                sVar10 = uVar2;
              }
              if (sVar10 != 0) {
                __s1 = *(byte **)(pbVar13 + 0x10);
                if ((bVar3 & 1) == 0) {
                  __s1 = pbVar13 + 1;
                }
                __s2 = (void *)((ulong)&local_80 | 1);
                if ((local_80 & 1) != 0) {
                  __s2 = local_70;
                }
                iVar8 = memcmp(__s1,__s2,sVar10);
                if (iVar8 != 0) goto LAB_00f3db18;
              }
              if (uVar2 == uVar16) {
                FUN_00f4dd74(uVar12,1);
              }
            }
LAB_00f3db18:
            iVar14 = iVar14 + 1;
          } while (iVar7 != iVar14);
        }
                    /* try { // try from 00f3dbb4 to 00f3dbbb has its CatchHandler @ 00f3dc60 */
        FUN_00f3de6c(param_1);
        FUN_00f390a0(local_d0);
                    /* try { // try from 00f3dbcc to 00f3dbd3 has its CatchHandler @ 00f3dc20 */
        FUN_00f1f908(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xf8),0);
        if ((local_a0 & 1) != 0) {
          operator_delete(local_90);
        }
      }
    }
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
  }
  FUN_00f7c4a8(auStack_58);
  return uVar6 & 1;
}

