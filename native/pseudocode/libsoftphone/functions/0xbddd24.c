// rea decompile_all
// name: FUN_00bddd24
// address: 0xbddd24
// body: available
// range: 0xbddd24-0xbde05b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00bddd24(long param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  void *__s;
  long lVar8;
  int iVar9;
  int local_c8 [2];
  int local_c0;
  undefined4 uStack_bc;
  int local_b8;
  int local_b4;
  undefined8 local_b0;
  int local_a8 [2];
  undefined4 *local_a0;
  uint local_98;
  undefined1 auStack_90 [16];
  void *local_80;
  undefined8 local_78;
  undefined8 local_68;
  
  local_68 = 0;
  iVar2 = FUN_00fbf53c(*(undefined8 *)(param_1 + 0x110),"SELECT ROWID,expansion,path FROM files",
                       0xffffffff,&local_68,0);
  if (iVar2 == 0) {
    iVar2 = FUN_00fb8884(local_68);
    if (iVar2 == 100) {
      do {
        iVar2 = FUN_00fba1e0(local_68,0);
        uVar3 = FUN_00fba1e0(local_68,1);
        puVar7 = (undefined4 *)FUN_00fba530(local_68,2);
        if (puVar7 == (undefined4 *)0x0) {
          local_98 = 0;
          puVar7 = &DAT_002bc31a;
        }
        else {
                    /* try { // try from 00bdddf8 to 00bdddff has its CatchHandler @ 00bde07c */
          local_98 = __strlen_chk(puVar7,0xffffffffffffffff);
          local_98 = local_98 & ((int)local_98 >> 0x1f ^ 0xffffffffU);
        }
        local_a0 = puVar7;
        FUN_00bddc2c(auStack_90,uVar3,&local_a0);
                    /* try { // try from 00bdde28 to 00bdde2f has its CatchHandler @ 00bde080 */
        iVar4 = FUN_0123507c(auStack_90);
        if (iVar4 == 0) {
                    /* try { // try from 00bdde50 to 00bdde5f has its CatchHandler @ 00bde074 */
          (**(code **)(**(long **)(DAT_014693a0 + 0x750) + 0x28))
                    (local_a8,*(long **)(DAT_014693a0 + 0x750),auStack_90,1);
          if (local_a8[0] < 0) {
            iVar2 = 10;
            iVar4 = 3;
          }
          else {
                    /* try { // try from 00bdde70 to 00bdde8b has its CatchHandler @ 00bde068 */
            iVar2 = FUN_00fbbc58(*(undefined8 *)(param_1 + 0x110),&DAT_002ab5fb,"files","fileData",
                                 (long)iVar2,0,&local_b0);
            if (iVar2 == 0) {
                    /* try { // try from 00bdde94 to 00bdde9f has its CatchHandler @ 00bde05c */
              FUN_00bde0b8(&local_c0,0x2800);
                    /* try { // try from 00bddea8 to 00bddeab has its CatchHandler @ 00bde060 */
              iVar5 = FUN_00fbd90c(local_b0);
              iVar4 = iVar5;
              if (local_b8 <= iVar5) {
                iVar4 = local_b8;
              }
              if (iVar4 < 1) {
                iVar2 = 0;
              }
              else {
                iVar9 = 0;
                do {
                    /* try { // try from 00bddef0 to 00bddefb has its CatchHandler @ 00bde088 */
                  iVar2 = FUN_00fbd578(local_b0,CONCAT44(uStack_bc,local_c0),iVar4,iVar9);
                  if (iVar2 == 0) {
                    local_c8[0] = local_a8[0];
                    /* try { // try from 00bddf10 to 00bddf1b has its CatchHandler @ 00bde078 */
                    iVar6 = FUN_01233dd8(local_c8,CONCAT44(uStack_bc,local_c0),iVar4);
                    if (iVar6 != iVar4) {
                      iVar2 = 10;
                      break;
                    }
                    iVar9 = iVar4 + iVar9;
                  }
                  iVar4 = iVar5 - iVar9;
                  if (local_b8 + iVar9 <= iVar5) {
                    iVar4 = local_b8;
                  }
                } while (0 < iVar4);
              }
                    /* try { // try from 00bddf48 to 00bddf4b has its CatchHandler @ 00bde060 */
              FUN_00fbd500(local_b0);
              __s = (void *)CONCAT44(uStack_bc,local_c0);
              local_b8 = 0;
              if (local_b4 != 0) {
                memset(__s,0,(long)local_b4);
                __s = (void *)CONCAT44(uStack_bc,local_c0);
              }
              if (__s != (void *)0x0) {
                operator_delete__(__s);
              }
            }
            local_c0 = local_a8[0];
                    /* try { // try from 00bddf80 to 00bddf87 has its CatchHandler @ 00bde064 */
            FUN_01233f90(&local_c0);
            iVar4 = 0;
            if (iVar2 != 0) {
              iVar4 = 3;
            }
          }
                    /* try { // try from 00bddf94 to 00bddf97 has its CatchHandler @ 00bde070 */
          FUN_012339fc(local_a8[0]);
        }
        else {
          iVar2 = 10;
          iVar4 = 3;
        }
        if ((int)local_78 != 0) {
          iVar5 = (int)local_78 + -1;
          local_78 = CONCAT44(local_78._4_4_,iVar5);
          FUN_0121c4d4((void *)((long)local_80 + (long)iVar5 * 0x10));
          for (; iVar5 != 0; iVar5 = iVar5 + -1) {
            lVar8 = (long)(int)local_78;
            local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
            local_78 = CONCAT44(local_78._4_4_,(int)(lVar8 + -1));
            FUN_0121c4d4((void *)((long)local_80 + (lVar8 + -1) * 0x10));
          }
        }
        if (local_78._4_4_ != 0) {
          memset(local_80,0,(long)local_78._4_4_ << 4);
        }
        if (local_80 != (void *)0x0) {
          operator_delete__(local_80);
        }
        local_80 = (void *)0xffffffffffffffff;
        local_78 = 0x3fffffff7fffffff;
        FUN_0121c4d4(auStack_90);
      } while ((iVar4 == 0) && (iVar4 = FUN_00fb8884(local_68), iVar4 == 100));
    }
    else {
      iVar2 = 0;
    }
    FUN_00fb7518(local_68);
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

